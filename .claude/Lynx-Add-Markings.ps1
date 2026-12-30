param([string]$Dir, [string]$Base = "desert")
Add-Type -AssemblyName System.Drawing
Add-Type -ReferencedAssemblies System.Drawing -TypeDefinition @"
using System; using System.Drawing; using System.Collections.Generic;
public static class Comp2 {
  static int Lum(Color c){ return (c.R*299 + c.G*587 + c.B*114)/1000; }
  static Color Mix(Color a, Color b, double t){ return Color.FromArgb(255,
    (int)(a.R*t + b.R*(1-t)), (int)(a.G*t + b.G*(1-t)), (int)(a.B*t + b.B*(1-t))); }

  // Lift the light-grey CARC paint to near-white so it stays readable on tan.
  static Color Boost(Color c){ double k = 235.0 / Math.Max(1, Lum(c)); return Color.FromArgb(255, Math.Min(255,(int)(c.R*k)), Math.Min(255,(int)(c.G*k)), Math.Min(255,(int)(c.B*k))); }

  // rect: copy the whole box.
  public static void Rect(Bitmap src, Bitmap dst, int x0, int y0, int w, int h){
    for(int y=0;y<h;y++) for(int x=0;x<w;x++) dst.SetPixel(x0+x,y0+y, src.GetPixel(x0+x,y0+y));
  }

  // light: the light pixels (thin lines/text on camo) are painted black on desert, soft alpha from luminance lo..hi.
  // Light blobs smaller than minPx (weathering specks) are dropped.
  public static void Light(Bitmap src, Bitmap dst, int x0, int y0, int w, int h, int lo, int hi, int minPx){
    double[,] a = new double[w,h]; bool[,] seen = new bool[w,h];
    for(int y=0;y<h;y++) for(int x=0;x<w;x++){ int l=Lum(src.GetPixel(x0+x,y0+y)); a[x,y]=Math.Max(0,Math.Min(1,(l-lo)/(double)(hi-lo))); }
    for(int y=0;y<h;y++) for(int x=0;x<w;x++){
      if(seen[x,y] || a[x,y]<=0) continue;
      var comp = new List<int[]>(); var q = new Queue<int[]>(); q.Enqueue(new[]{x,y}); seen[x,y]=true;
      while(q.Count>0){ var p=q.Dequeue(); comp.Add(p);
        for(int dy=-1;dy<=1;dy++) for(int dx=-1;dx<=1;dx++){ int nx=p[0]+dx, ny=p[1]+dy;
          if(nx<0||ny<0||nx>=w||ny>=h||seen[nx,ny]||a[nx,ny]<=0) continue; seen[nx,ny]=true; q.Enqueue(new[]{nx,ny}); } }
      if(comp.Count < minPx) foreach(var p in comp) a[p[0],p[1]] = 0;
    }
    for(int y=0;y<h;y++) for(int x=0;x<w;x++) if(a[x,y]>0)
      dst.SetPixel(x0+x,y0+y, Mix(Color.FromArgb(255,24,24,22), dst.GetPixel(x0+x,y0+y), a[x,y]));
  }
}
"@

# texture, x, y, w, h, mode
$jobs = @{
  'lynx_body' = @(
    @(12, 432, 104, 104, 'light'),   # "50" speed sign
    @(360, 442, 256, 54, 'rect'),    # plate Y-620 430
    @(738, 440, 166, 68, 'light')    # tactical sign 4 / 302
  )
  'lynx_body_add' = @(
    @(1532, 410, 172, 104, 'rect'),  # plate Y-62 0430
    @(660, 718, 206, 90, 'light'),   # tactical sign 4 / 302
    @(922, 724, 148, 150, 'light')   # "50" speed sign
  )
}
New-Item -ItemType Directory -Force "$Dir\out", "$Dir\mk" | Out-Null
foreach ($tex in $jobs.Keys) {
  $src = [System.Drawing.Bitmap]::FromFile("$Dir\png\${tex}_co.png")
  $d = [System.Drawing.Bitmap]::FromFile("$Dir\png\${tex}_${Base}_co.png")
  $out = New-Object System.Drawing.Bitmap $d; $d.Dispose()
  $i = 0
  foreach ($b in $jobs[$tex]) {
    if ($b[4] -eq 'rect') { [Comp2]::Rect($src, $out, $b[0], $b[1], $b[2], $b[3]) }
    else { [Comp2]::Light($src, $out, $b[0], $b[1], $b[2], $b[3], 125, 145, 40) }
    $rx = [Math]::Max(0, $b[0]-30); $ry = [Math]::Max(0, $b[1]-30)
    $r = New-Object System.Drawing.Rectangle $rx, $ry, ($b[2]+60), ($b[3]+60)
    $c = $out.Clone($r, $out.PixelFormat); $c.Save("$Dir\mk\res_${tex}_$i.png"); $c.Dispose()
    $i++
  }
  $out.Save("$Dir\out\${tex}_${Base}_bw_co.png", [System.Drawing.Imaging.ImageFormat]::Png)
  "$tex done"
  $src.Dispose(); $out.Dispose()
}
