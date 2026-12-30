param([string]$Dir, [string[]]$Parts = @('lynx_body','lynx_body_add','lynx_turret','lynx_gun'))
# Paints a BW 3-tone desert camo (sand / brown / olive, colours from the Hawks Boxer Sand texture)
# onto the Lynx Desert Tan textures. The blob layout comes from the Lynx CARC texture (same UVs):
# CARC green -> sand (unchanged), CARC brown -> brown, CARC black -> olive.
Add-Type -AssemblyName System.Drawing
Add-Type -ReferencedAssemblies System.Drawing -TypeDefinition @"
using System; using System.Drawing; using System.Drawing.Imaging; using System.Runtime.InteropServices;
public static class Camo {
  static byte[] Read(Bitmap b, out int stride){
    var d = b.LockBits(new Rectangle(0,0,b.Width,b.Height), ImageLockMode.ReadOnly, PixelFormat.Format32bppArgb);
    stride = d.Stride; var a = new byte[stride*b.Height]; Marshal.Copy(d.Scan0, a, 0, a.Length); b.UnlockBits(d); return a; }

  // factors relative to sand, per channel R,G,B
  static readonly double[] BROWN = {0.87, 0.86, 0.84};
  static readonly double[] OLIVE = {0.64, 0.69, 0.55};
  const int S = 8;   // classification cell size
  const int MINCELLS = 350;   // smallest patch kept, in cells (350 cells ~ 150x150 px)
  // the mod's Desert Tan is brighter than the Boxer / Puma sand: darken the painted surface to their tone
  static readonly double[] TONE = {0.78, 0.79, 0.81};

  static int[,] Majority(int[,] src, int w, int h, int r){
    var m = new int[w,h];
    for(int y=0;y<h;y++) for(int x=0;x<w;x++){
      var cnt = new int[4];
      for(int j=-r;j<=r;j++) for(int i=-r;i<=r;i++){ int xx=Math.Min(w-1,Math.Max(0,x+i)), yy=Math.Min(h-1,Math.Max(0,y+j)); cnt[src[xx,yy]]++; }
      int best=src[x,y]; for(int k=1;k<4;k++) if(cnt[k]>cnt[best]) best=k; m[x,y]=best;
    }
    return m;
  }

  static void RemoveSmall(int[,] m, int w, int h, int minCells){
    var seen = new bool[w,h];
    for(int y0=0;y0<h;y0++) for(int x0=0;x0<w;x0++){
      if(seen[x0,y0]) continue;
      int k0 = m[x0,y0]; var comp = new System.Collections.Generic.List<int>(); var q = new System.Collections.Generic.Queue<int>();
      q.Enqueue(y0*w+x0); seen[x0,y0]=true; var border = new int[4];
      while(q.Count>0){ int p=q.Dequeue(); comp.Add(p); int x=p%w, y=p/w;
        int[] dx={1,-1,0,0}, dy={0,0,1,-1};
        for(int t=0;t<4;t++){ int nx=x+dx[t], ny=y+dy[t]; if(nx<0||ny<0||nx>=w||ny>=h) continue;
          if(m[nx,ny]!=k0){ border[m[nx,ny]]++; continue; }
          if(!seen[nx,ny]){ seen[nx,ny]=true; q.Enqueue(ny*w+nx); } } }
      if(comp.Count >= minCells) continue;
      int best=-1; for(int k=1;k<4;k++) if(k!=k0 && (best<0 || border[k]>border[best])) best=k;
      if(best<0 || border[best]==0) continue;
      foreach(int p in comp) m[p%w, p/w] = best;
    }
  }

  public static Bitmap Run(Bitmap carc, Bitmap desert, Bitmap maskPrev, int[] holes){
    int W = desert.Width, H = desert.Height, cs, ds;
    byte[] c = Read(carc, out cs), d = Read(desert, out ds);
    int w = W/S, h = H/S;
    // 1. classify each cell from the average CARC colour: 0 none, 1 green, 2 brown, 3 black
    int[,] cls = new int[w,h];
    for(int y=0;y<h;y++) for(int x=0;x<w;x++){
      double r=0,g=0,bl=0;
      for(int j=0;j<S;j++) for(int i=0;i<S;i++){ int o=(y*S+j)*cs+(x*S+i)*4; bl+=c[o]; g+=c[o+1]; r+=c[o+2]; }
      int n=S*S; r/=n; g/=n; bl/=n;
      double lum = 0.299*r+0.587*g+0.114*bl, chroma = Math.Max(r,Math.Max(g,bl)) - Math.Min(r,Math.Min(g,bl));
      int k = 0;
      if (lum > 85) k = 0;                                  // light metal / markings / white parts
      else if (lum < 35 && chroma < 9) k = 3;               // black
      else if (g >= r - 1 && g - bl >= 6) k = 1;            // green
      else if (r - g >= 2 && r - bl >= 9) k = 2;            // brown
      else if (lum < 42) k = 3;
      cls[x,y] = k;
    }
    // 1b. marking boxes (full-res x,y,w,h): take the most common class on the ring around the box
    for(int hb=0; hb+3<holes.Length; hb+=4){
      int bx0=holes[hb]/S-1, by0=holes[hb+1]/S-1, bx1=(holes[hb]+holes[hb+2])/S+1, by1=(holes[hb+1]+holes[hb+3])/S+1;
      var rc = new int[4];
      for(int y=by0;y<=by1;y++) for(int x=bx0;x<=bx1;x++){
        if(x<0||y<0||x>=w||y>=h) continue;
        if(x>bx0 && x<bx1 && y>by0 && y<by1) continue; rc[cls[x,y]]++; }
      int bst=1; for(int k=1;k<4;k++) if(rc[k]>rc[bst]) bst=k;
      for(int y=Math.Max(0,by0+1);y<Math.Min(h,by1);y++) for(int x=Math.Max(0,bx0+1);x<Math.Min(w,bx1);x++) cls[x,y]=bst;
    }
    // 2. unclassified cells count as sand; majority filters 5x5, then 2x 9x9 merge the camo into large
    //    solid patches (like Puma / Boxer), then patches smaller than MINCELLS join their surroundings.
    for(int y=0;y<h;y++) for(int x=0;x<w;x++) if(cls[x,y]==0) cls[x,y]=1;
    int[,] m = Majority(cls, w, h, 2);
    m = Majority(m, w, h, 4);
    m = Majority(m, w, h, 4);
    RemoveSmall(m, w, h, MINCELLS);
    // 3. per-channel factor per cell, then blur 3x3 for soft blob edges
    double[,,] f = new double[w,h,3];
    for(int y=0;y<h;y++) for(int x=0;x<w;x++) for(int ch=0;ch<3;ch++)
      f[x,y,ch] = m[x,y]==2 ? BROWN[ch] : m[x,y]==3 ? OLIVE[ch] : 1.0;
    double[,,] fb = new double[w,h,3];
    for(int y=0;y<h;y++) for(int x=0;x<w;x++) for(int ch=0;ch<3;ch++){
      double s=0; int n=0;
      for(int j=-1;j<=1;j++) for(int i=-1;i<=1;i++){ int xx=x+i, yy=y+j; if(xx<0||yy<0||xx>=w||yy>=h) continue; s+=f[xx,yy,ch]; n++; }
      fb[x,y,ch]=s/n; }
    if (maskPrev != null) for(int y=0;y<h && y<maskPrev.Height;y++) for(int x=0;x<w && x<maskPrev.Width;x++){
      var col = m[x,y]==1 ? Color.FromArgb(200,185,150) : m[x,y]==2 ? Color.FromArgb(150,120,90) : m[x,y]==3 ? Color.FromArgb(90,95,60) : Color.FromArgb(255,0,255);
      maskPrev.SetPixel(x,y,col); }
    // 4. apply with bilinear factor, only where the desert pixel is sand paint (not dark parts / glass / metal)
    var o2 = new byte[d.Length]; Array.Copy(d, o2, d.Length);
    for(int y=0;y<H;y++){
      double fy = (y+0.5)/S - 0.5; int y0=(int)Math.Floor(fy); double ty=fy-y0; int y1=Math.Min(h-1,y0+1); y0=Math.Max(0,y0);
      for(int x=0;x<W;x++){
        double fx = (x+0.5)/S - 0.5; int x0=(int)Math.Floor(fx); double tx=fx-x0; int x1=Math.Min(w-1,x0+1); x0=Math.Max(0,x0);
        int o = y*ds + x*4; double B=d[o], G=d[o+1], R=d[o+2];
        double lum = 0.299*R+0.587*G+0.114*B;
        double guard = Math.Max(0, Math.Min(1, (lum-60)/25.0)) * Math.Max(0, Math.Min(1, (R-B-6)/10.0));
        if (guard <= 0) continue;
        for(int ch=0; ch<3; ch++){
          double v = (1-ty)*((1-tx)*fb[x0,y0,ch] + tx*fb[x1,y0,ch]) + ty*((1-tx)*fb[x0,y1,ch] + tx*fb[x1,y1,ch]);
          double k = 1 + (v*TONE[ch]-1)*guard;
          int idx = o + (2-ch);   // BGRA
          o2[idx] = (byte)Math.Max(0, Math.Min(255, d[idx]*k));
        }
      }
    }
    var outB = new Bitmap(W, H, PixelFormat.Format32bppArgb);
    var od = outB.LockBits(new Rectangle(0,0,W,H), ImageLockMode.WriteOnly, PixelFormat.Format32bppArgb);
    Marshal.Copy(o2, 0, od.Scan0, o2.Length); outB.UnlockBits(od);
    return outB;
  }
}
"@
# marking boxes per part (x, y, w, h in full-res pixels), from composite.ps1 / composite2.ps1
$holes = @{
  'lynx_turret'   = @(1142,1996,236,238, 2062,3660,236,238)
  'lynx_body'     = @(12,432,104,104, 360,442,256,54, 738,440,166,68)
  'lynx_body_add' = @(1532,410,172,104, 660,718,206,90, 922,724,148,150)
  'lynx_gun'      = @()
}
New-Item -ItemType Directory -Force "$Dir\camo" | Out-Null
foreach ($p in $Parts) {
  $c = [System.Drawing.Bitmap]::FromFile("$Dir\png\${p}_co.png")
  $d = [System.Drawing.Bitmap]::FromFile("$Dir\png\${p}_desert_co.png")
  $mp = New-Object System.Drawing.Bitmap ([int]($d.Width/8)), ([int]($d.Height/8))
  $o = [Camo]::Run($c, $d, $mp, [int[]]$holes[$p])
  $o.Save("$Dir\png\${p}_desertcamo_co.png", [System.Drawing.Imaging.ImageFormat]::Png)
  $mp.Save("$Dir\camo\${p}_mask.png")
  $pw = 1024; $ph = [int]($o.Height * 1024 / $o.Width)
  $pv = New-Object System.Drawing.Bitmap $pw, $ph
  $g = [System.Drawing.Graphics]::FromImage($pv); $g.InterpolationMode = 'HighQualityBicubic'; $g.DrawImage($o, 0, 0, $pw, $ph)
  $pv.Save("$Dir\camo\${p}_prev.jpg", [System.Drawing.Imaging.ImageFormat]::Jpeg)
  $g.Dispose(); $pv.Dispose(); $o.Dispose(); $mp.Dispose(); $c.Dispose(); $d.Dispose()
  "$p done"
}
