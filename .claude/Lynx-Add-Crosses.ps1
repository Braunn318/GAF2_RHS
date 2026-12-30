param([string]$Dir, [int]$Thresh = 120, [string]$Base = "desert")
Add-Type -AssemblyName System.Drawing
Add-Type -ReferencedAssemblies System.Drawing -TypeDefinition @"
using System; using System.Drawing; using System.Collections.Generic;
public static class Comp {
  static int Lum(Color c){ return (c.R*299 + c.G*587 + c.B*114)/1000; }
  // Copies the cross inside box (x,y,w,h) from src onto dst. The cross has a closed light outline:
  // flood-fill from the box border over non-light pixels = outside; everything else = cross.
  public static int Do(Bitmap src, Bitmap dst, int x0, int y0, int w, int h, int thr, Bitmap maskOut){
    bool[,] light = new bool[w,h]; bool[,] outside = new bool[w,h];
    for(int y=0;y<h;y++) for(int x=0;x<w;x++) light[x,y] = Lum(src.GetPixel(x0+x,y0+y)) >= thr;
    // The outline is open at the arm ends: a pixel is cross if light, or lies between light pixels
    // in its row (left+right) or its column (up+down). The centre then is a hole that the fill below closes.
    // Close each open arm end: in the 4 outermost rows/columns, join the outermost light pixels.
    int ymin=h, ymax=-1, xmin=w, xmax=-1;
    for(int y=0;y<h;y++) for(int x=0;x<w;x++) if(light[x,y]){ ymin=Math.Min(ymin,y); ymax=Math.Max(ymax,y); xmin=Math.Min(xmin,x); xmax=Math.Max(xmax,x); }
    int E=4;
    for(int y=ymin;y<=ymax;y++){ if(y>ymin+E && y<ymax-E) continue;
      int a=-1,b=-1; for(int x=0;x<w;x++) if(light[x,y]){ if(a<0) a=x; b=x; }
      if(a>=0) for(int x=a;x<=b;x++) light[x,y]=true; }
    for(int x=xmin;x<=xmax;x++){ if(x>xmin+E && x<xmax-E) continue;
      int a=-1,b=-1; for(int y=0;y<h;y++) if(light[x,y]){ if(a<0) a=y; b=y; }
      if(a>=0) for(int y=a;y<=b;y++) light[x,y]=true; }
    var q = new Queue<int[]>();
    for(int x=0;x<w;x++){ q.Enqueue(new[]{x,0}); q.Enqueue(new[]{x,h-1}); }
    for(int y=0;y<h;y++){ q.Enqueue(new[]{0,y}); q.Enqueue(new[]{w-1,y}); }
    while(q.Count>0){ var p=q.Dequeue(); int x=p[0], y=p[1];
      if(x<0||y<0||x>=w||y>=h||outside[x,y]||light[x,y]) continue;
      outside[x,y]=true; q.Enqueue(new[]{x+1,y}); q.Enqueue(new[]{x-1,y}); q.Enqueue(new[]{x,y+1}); q.Enqueue(new[]{x,y-1}); }
    int n=0;
    for(int y=0;y<h;y++) for(int x=0;x<w;x++){
      bool m = !outside[x,y];
      if(maskOut!=null) maskOut.SetPixel(x,y, m?Color.White:Color.Black);
      if(m){ dst.SetPixel(x0+x,y0+y, src.GetPixel(x0+x,y0+y)); n++; }
    }
    return n;
  }
}
"@
$src = [System.Drawing.Bitmap]::FromFile("$Dir\png\lynx_turret_co.png")
$dst = [System.Drawing.Bitmap]::FromFile("$Dir\png\lynx_turret_${Base}_co.png")
$out = New-Object System.Drawing.Bitmap $dst   # editable copy
$dst.Dispose()
$i = 0
foreach ($b in @(@(1142,1996,236,238), @(2062,3660,236,238))) {
  $m = New-Object System.Drawing.Bitmap $b[2], $b[3]
  $n = [Comp]::Do($src, $out, $b[0], $b[1], $b[2], $b[3], $Thresh, $m)
  $m.Save("$Dir\prev\mask$i.png"); $m.Dispose()
  "box $i : $n px"
  $crop = $out.Clone((New-Object System.Drawing.Rectangle ($b[0]-40), ($b[1]-40), ($b[2]+80), ($b[3]+80)), $out.PixelFormat)
  $crop.Save("$Dir\prev\result$i.png"); $crop.Dispose()
  $i++
}
New-Item -ItemType Directory -Force "$Dir\out" | Out-Null
$out.Save("$Dir\out\lynx_turret_${Base}_bw_co.png", [System.Drawing.Imaging.ImageFormat]::Png)
$src.Dispose(); $out.Dispose()
