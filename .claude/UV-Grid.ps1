param([string]$Src,[string]$Out,[string]$Prefix)
Add-Type -AssemblyName System.Drawing
$img = [Drawing.Image]::FromFile($Src)
$bmp = New-Object Drawing.Bitmap 4096,4096
$g = [Drawing.Graphics]::FromImage($bmp)
$g.DrawImage($img,0,0,4096,4096)
$g.TextRenderingHint = 'AntiAlias'
$cols = 'ABCDEFGHIJKLMNOP'
$font = New-Object Drawing.Font 'Arial',70,([Drawing.FontStyle]::Bold),([Drawing.GraphicsUnit]::Pixel)
for ($cx=0; $cx -lt 16; $cx++) { for ($cy=0; $cy -lt 16; $cy++) {
  $h = (($cx*5 + $cy*3) % 12) * 30
  $c = [Drawing.Color]::FromArgb(110, [int](127+127*[math]::Cos($h*[math]::PI/180)), [int](127+127*[math]::Cos(($h-120)*[math]::PI/180)), [int](127+127*[math]::Cos(($h+120)*[math]::PI/180)))
  $br = New-Object Drawing.SolidBrush $c
  $g.FillRectangle($br, $cx*256, $cy*256, 256, 256)
  $g.DrawRectangle((New-Object Drawing.Pen ([Drawing.Color]::Black),6), $cx*256, $cy*256, 256, 256)
  $t = "$Prefix$($cols[$cx])$($cy+1)"
  $g.DrawString($t, $font, [Drawing.Brushes]::White, $cx*256+14, $cy*256+20)
  $g.DrawString("^", $font, [Drawing.Brushes]::Yellow, $cx*256+100, $cy*256+130)
}}
$bmp.Save($Out, [Drawing.Imaging.ImageFormat]::Png)
$g.Dispose(); $bmp.Dispose(); $img.Dispose()
