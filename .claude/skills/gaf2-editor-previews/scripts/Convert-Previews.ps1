<#
  Converts Eden preview screenshots made by BIS_fnc_exportEditorPreviews into GAF2 editorPreview JPGs:
  16:9 centre crop -> 455x256 JPEG, quality 90, into addons\<Addon>\data\UI\<class>.jpg.

  .\Convert-Previews.ps1 -Addon armored_lynx_compat -Filter 'B_GAF2_Lynx_*'
  .\Convert-Previews.ps1 -Addon armored_ofcra_compat -Filter 'B_GAF2_Wolf_*','B_GAF2_XA300_*' -NewerThanHours 12
#>
param(
    [Parameter(Mandatory)] [string]$Addon,                 # folder under addons\, e.g. armored_lynx_compat
    [Parameter(Mandatory)] [string[]]$Filter,              # class name patterns of the PNGs, e.g. 'B_GAF2_Lynx_*'
    [string]$Source = "$env:USERPROFILE\Documents\Arma 3 - Other Profiles\Braunn\Screenshots\EditorPreviews\dev",
    [string]$Repo = (Resolve-Path "$PSScriptRoot\..\..\..\..").Path,
    [double]$NewerThanHours = 0                            # 0 = all matching PNGs
)
$ErrorActionPreference = 'Stop'
Add-Type -AssemblyName System.Drawing
$W = 455; $H = 256
$enc = [System.Drawing.Imaging.ImageCodecInfo]::GetImageEncoders() | Where-Object MimeType -eq 'image/jpeg'
$ep = New-Object System.Drawing.Imaging.EncoderParameters 1
$ep.Param[0] = New-Object System.Drawing.Imaging.EncoderParameter ([System.Drawing.Imaging.Encoder]::Quality, [long]90)

if (-not (Test-Path (Join-Path $Repo "addons\$Addon"))) { throw "Addon folder not found: $Repo\addons\$Addon" }
$outDir = Join-Path $Repo "addons\$Addon\data\UI"
New-Item -ItemType Directory -Force $outDir | Out-Null

$files = @(foreach ($f in $Filter) { Get-ChildItem $Source -Filter "$f.png" })
if ($NewerThanHours -gt 0) { $files = @($files | Where-Object { $_.LastWriteTime -gt (Get-Date).AddHours(-$NewerThanHours) }) }
if ($files.Count -eq 0) { throw "No PNG matching $($Filter -join ', ') in $Source" }

foreach ($f in $files) {
    $img = [System.Drawing.Image]::FromFile($f.FullName)
    $cw = $img.Width; $ch = [int][math]::Round($cw * 9 / 16)
    if ($ch -gt $img.Height) { $ch = $img.Height; $cw = [int][math]::Round($ch * 16 / 9) }
    $sx = [int](($img.Width - $cw) / 2); $sy = [int](($img.Height - $ch) / 2)
    $bmp = New-Object System.Drawing.Bitmap $W, $H
    $g = [System.Drawing.Graphics]::FromImage($bmp)
    $g.InterpolationMode = [System.Drawing.Drawing2D.InterpolationMode]::HighQualityBicubic
    $g.SmoothingMode = [System.Drawing.Drawing2D.SmoothingMode]::HighQuality
    $g.PixelOffsetMode = [System.Drawing.Drawing2D.PixelOffsetMode]::HighQuality
    $g.DrawImage($img, (New-Object System.Drawing.Rectangle 0, 0, $W, $H), $sx, $sy, $cw, $ch, [System.Drawing.GraphicsUnit]::Pixel)
    $out = Join-Path $outDir ($f.BaseName + '.jpg')
    $bmp.Save($out, $enc, $ep)
    "{0}  ({1:yyyy-MM-dd HH:mm}) -> {2}" -f $f.Name, $f.LastWriteTime, $out
    $g.Dispose(); $bmp.Dispose(); $img.Dispose()
}
"converted: $($files.Count)"
