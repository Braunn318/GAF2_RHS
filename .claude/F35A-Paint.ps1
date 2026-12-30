# GAF2 F-35A (fleet_f35) livery: base mod textures + insignia layers.
# Writes <Out>\gaf2_f35a_{body,wing}_co.png (for ImageToPAA) and layered .psd files for manual tweaking.
#   -Src      folder with the mod's body_co.png / wing_co.png (hemtt utils paa convert of fleet_f35_*_co.paa)
#   -Elements folder with lw_roundel.png, germany_flag.png, LW_F35_JaBoG_33.png
param(
  [string]$Src,
  [string]$Out,
  [string]$Elements = 'F:\Hry\Arma 3\Retextures\Elements'
)
$ErrorActionPreference = 'Stop'
Add-Type -AssemblyName System.Drawing
if (-not ('Psd' -as [type])) { Add-Type -ReferencedAssemblies System.Drawing -TypeDefinition @'
using System; using System.IO; using System.Drawing; using System.Drawing.Imaging; using System.Collections.Generic;
public class PsdLayer { public string Name; public Bitmap Bmp; public int X, Y; public byte Opacity = 255; }
public static class Psd {
  static void BE16(Stream s, int v){ s.WriteByte((byte)(v>>8)); s.WriteByte((byte)v); }
  static void BE32(Stream s, long v){ s.WriteByte((byte)(v>>24)); s.WriteByte((byte)(v>>16)); s.WriteByte((byte)(v>>8)); s.WriteByte((byte)v); }
  static void Ascii(Stream s, string t){ foreach(char c in t) s.WriteByte((byte)c); }
  static byte[] Pack(byte[] row){
    var o = new MemoryStream(); int i = 0, n = row.Length;
    while (i < n) {
      int j = i; while (j < n-1 && j-i < 127 && row[j] == row[j+1]) j++;
      if (j > i) { o.WriteByte((byte)(257-(j-i+1))); o.WriteByte(row[i]); i = j+1; continue; }
      int k = i; while (k < n && k-i < 128 && !(k < n-1 && row[k] == row[k+1])) k++;
      o.WriteByte((byte)(k-i-1)); o.Write(row, i, k-i); i = k;
    }
    return o.ToArray();
  }
  // channel planes: 0..3 = R,G,B,A
  static byte[][][] Planes(Bitmap b){
    int w=b.Width, h=b.Height; var d = b.LockBits(new Rectangle(0,0,w,h), ImageLockMode.ReadOnly, PixelFormat.Format32bppArgb);
    var raw = new byte[d.Stride*h]; System.Runtime.InteropServices.Marshal.Copy(d.Scan0, raw, 0, raw.Length); b.UnlockBits(d);
    var p = new byte[4][][]; int[] off = {2,1,0,3};
    for (int c=0;c<4;c++){ p[c]=new byte[h][]; for(int y=0;y<h;y++){ var r=new byte[w]; for(int x=0;x<w;x++) r[x]=raw[y*d.Stride+x*4+off[c]]; p[c][y]=r; } }
    return p;
  }
  static byte[] Rle(byte[][] rows){
    var ms = new MemoryStream(); BE16(ms,1);
    var packed = new byte[rows.Length][]; for(int i=0;i<rows.Length;i++){ packed[i]=Pack(rows[i]); BE16(ms, packed[i].Length); }
    foreach (var r in packed) ms.Write(r,0,r.Length); return ms.ToArray();
  }
  public static void Write(string path, int W, int H, List<PsdLayer> layers, Bitmap composite){
    using (var f = new FileStream(path, FileMode.Create)) {
      Ascii(f,"8BPS"); BE16(f,1); f.Write(new byte[6],0,6); BE16(f,3); BE32(f,H); BE32(f,W); BE16(f,8); BE16(f,3);
      BE32(f,0); BE32(f,0);
      var recs = new MemoryStream(); var data = new MemoryStream();
      BE16(recs, layers.Count);
      foreach (var L in layers) {
        var pl = Planes(L.Bmp); int[] ids = {-1,0,1,2}; int[] src = {3,0,1,2};
        BE32(recs,L.Y); BE32(recs,L.X); BE32(recs,L.Y+L.Bmp.Height); BE32(recs,L.X+L.Bmp.Width);
        BE16(recs,4);
        var blocks = new byte[4][];
        for (int c=0;c<4;c++){ blocks[c]=Rle(pl[src[c]]); BE16(recs, ids[c] & 0xFFFF); BE32(recs, blocks[c].Length); }
        Ascii(recs,"8BIM"); Ascii(recs,"norm"); recs.WriteByte(L.Opacity); recs.WriteByte(0); recs.WriteByte(8); recs.WriteByte(0);
        var nm = System.Text.Encoding.ASCII.GetBytes(L.Name); int nlen = 1+nm.Length; int pad = (4 - nlen%4)%4;
        BE32(recs, 4+4+nlen+pad); BE32(recs,0); BE32(recs,0); recs.WriteByte((byte)nm.Length); recs.Write(nm,0,nm.Length); recs.Write(new byte[pad],0,pad);
        foreach (var bl in blocks) data.Write(bl,0,bl.Length);
      }
      long li = recs.Length + data.Length; if (li%2==1) { data.WriteByte(0); li++; }
      BE32(f, 4+li+4); BE32(f, li); recs.WriteTo(f); data.WriteTo(f); BE32(f,0);
      var cp = Planes(composite); BE16(f,1);
      var cb = new byte[3][]; var counts = new MemoryStream();
      for (int c=0;c<3;c++){ var packed=new byte[H][]; for(int y=0;y<H;y++){ packed[y]=Pack(cp[c][y]); BE16(counts,packed[y].Length);} var m=new MemoryStream(); foreach(var r in packed) m.Write(r,0,r.Length); cb[c]=m.ToArray(); }
      counts.WriteTo(f); foreach (var b in cb) f.Write(b,0,b.Length);
    }
  }
}
'@ }

function Load($p) { $i = [Drawing.Image]::FromFile($p); $b = New-Object Drawing.Bitmap $i.Width,$i.Height,([Drawing.Imaging.PixelFormat]::Format32bppArgb); $g=[Drawing.Graphics]::FromImage($b); $g.DrawImage($i,0,0,$i.Width,$i.Height); $g.Dispose(); $i.Dispose(); $b }
function Trim($b) {  # crop to non-transparent bounds
  $minX=$b.Width;$minY=$b.Height;$maxX=0;$maxY=0
  for($y=0;$y -lt $b.Height;$y+=4){ for($x=0;$x -lt $b.Width;$x+=4){ if($b.GetPixel($x,$y).A -gt 10){ if($x -lt $minX){$minX=$x}; if($x -gt $maxX){$maxX=$x}; if($y -lt $minY){$minY=$y}; if($y -gt $maxY){$maxY=$y} } } }
  $minX=[math]::Max(0,$minX-4);$minY=[math]::Max(0,$minY-4);$maxX=[math]::Min($b.Width-1,$maxX+4);$maxY=[math]::Min($b.Height-1,$maxY+4)
  $b.Clone((New-Object Drawing.Rectangle $minX,$minY,($maxX-$minX+1),($maxY-$minY+1)),$b.PixelFormat)
}
# element scaled to w x h (one of them may be $null = keep aspect), centred on cx,cy
function Element($name,$bmp,$cx,$cy,$w,$h,$opacity=255) {
  if (-not $w) { $w = [int]($h * $bmp.Width / $bmp.Height) }
  if (-not $h) { $h = [int]($w * $bmp.Height / $bmp.Width) }
  $bm = New-Object Drawing.Bitmap $w,$h,([Drawing.Imaging.PixelFormat]::Format32bppArgb)
  $g = [Drawing.Graphics]::FromImage($bm); $g.InterpolationMode='HighQualityBicubic'; $g.DrawImage($bmp,0,0,$w,$h); $g.Dispose()
  $L = New-Object PsdLayer; $L.Name=$name; $L.Bmp=$bm; $L.X=[int]($cx-$w/2); $L.Y=[int]($cy-$h/2); $L.Opacity=$opacity; $L
}
function TextLayer($name,$txt,$cx,$cy,$h,$color) {
  $w=[int]($h*2); $hh=[int]($h*1.3)
  $bm = New-Object Drawing.Bitmap $w,$hh,([Drawing.Imaging.PixelFormat]::Format32bppArgb)
  $g=[Drawing.Graphics]::FromImage($bm); $g.TextRenderingHint='AntiAlias'
  $f = New-Object Drawing.Font 'Arial Narrow',$h,([Drawing.FontStyle]::Bold),([Drawing.GraphicsUnit]::Pixel)
  $sf = New-Object Drawing.StringFormat; $sf.Alignment='Center'; $sf.LineAlignment='Center'
  $g.DrawString($txt,$f,(New-Object Drawing.SolidBrush $color),(New-Object Drawing.RectangleF 0,0,$w,$hh),$sf); $g.Dispose()
  $L = New-Object PsdLayer; $L.Name=$name; $L.Bmp=$bm; $L.X=[int]($cx-$w/2); $L.Y=[int]($cy-$hh/2); $L
}
function Compose($base,$layers) {
  $c = New-Object Drawing.Bitmap 4096,4096,([Drawing.Imaging.PixelFormat]::Format32bppArgb)
  $g = [Drawing.Graphics]::FromImage($c); $g.DrawImage($base,0,0,4096,4096)
  foreach ($L in $layers) {
    $ia = New-Object Drawing.Imaging.ImageAttributes
    $cm = New-Object Drawing.Imaging.ColorMatrix; $cm.Matrix33 = $L.Opacity/255.0; $ia.SetColorMatrix($cm)
    $g.DrawImage($L.Bmp,(New-Object Drawing.Rectangle $L.X,$L.Y,$L.Bmp.Width,$L.Bmp.Height),0,0,$L.Bmp.Width,$L.Bmp.Height,([Drawing.GraphicsUnit]::Pixel),$ia)
  }
  $g.Dispose(); $c
}
function Save($name,$baseFile,$layers) {
  $base = Load "$Src\$baseFile"
  $bl = New-Object PsdLayer; $bl.Name='Base (fleet_f35)'; $bl.Bmp=$base; $bl.X=0; $bl.Y=0
  $all = New-Object 'System.Collections.Generic.List[PsdLayer]'; $all.Add($bl); foreach($L in $layers){ $all.Add($L) }
  $comp = Compose $base $layers
  $comp.Save("$Out\$name.png",[Drawing.Imaging.ImageFormat]::Png)
  [Psd]::Write("$Out\$name.psd",4096,4096,$all,$comp)
  $comp.Dispose(); $base.Dispose()
  Write-Host "Wrote $Out\$name.png and .psd"
}

$light   = [Drawing.Color]::FromArgb(220,150,154,158)
$roundel = Load "$Elements\lw_roundel.png"
$flag    = Load "$Elements\germany_flag.png"
$badge   = Trim (Load "$Elements\LW_F35_JaBoG_33.png")

# ---- body: fuselage side, row 12 (both sides share it; the right side shows it mirrored) ----
$y = 2950
Save 'gaf2_f35a_body_co' 'body_co.png' @(
  (TextLayer 'Number 35' '35' 1075 $y 150 $light),
  (Element   'LW Roundel' $roundel 1260 $y 175 175),
  (TextLayer 'Number 01' '01' 1445 $y 150 $light)
)

# ---- wing sheet: outer face of both vertical tails (x 80-1500, y 3066-4036) ----
Save 'gaf2_f35a_wing_co' 'wing_co.png' @(
  (Element 'German flag' $flag 1075 3330 86 52),
  (Element 'JaBoG 33 badge (pale)' $badge 620 3790 $null 320 80)
)



