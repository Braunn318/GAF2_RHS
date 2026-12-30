# Lynx KF41 desert texture tools (`.claude/Lynx-*.ps1`)

Scripts that built `addons/armored_lynx_compat/data/tex/*.paa` from the Lynx mod's textures
(Workshop 3865175570, `lynx_kf41.pbo`). Re-run them only if the Lynx mod changes its textures or the
look should change. All are PowerShell + inline C# (System.Drawing), no Python needed.

Work folder `<W>` (any temp folder) with `png\` holding the mod textures as PNG:
```bash
P="H:/Steam/steamapps/workshop/content/107410/3865175570/addons/lynx_kf41.pbo"
for part in body body_add turret gun; do for v in "" _desert; do f="lynx_${part}${v}_co.paa"
  hemtt utils pbo extract "$P" "data/tex/${f}" "<W>/src/${f}"
  hemtt utils paa convert "<W>/src/${f}" "<W>/png/${f%.paa}.png"; done; done
```

Order (each writes previews/crops for checking):
1. `Lynx-Make-DesertCamo.ps1 -Dir <W>` → `png\lynx_<part>_desertcamo_co.png`.
   BW 3-tone desert camo on the Desert Tan: CARC green → sand, brown → brown, black → olive; patch layout
   from the CARC texture (same UVs), large patches (majority filters + MINCELLS), TONE darkens to the
   Boxer/Puma sand. Colours tuned against the Hawks Boxer Sand texture (`Lynx-Get-ColorClusters.ps1`, k-means).
2. `Lynx-Add-Crosses.ps1 -Dir <W> [-Base desert|desertcamo]` → `out\lynx_turret_<Base>_bw_co.png`
   (2 BW crosses copied from the CARC turret; outline mask with closed arm ends).
3. `Lynx-Add-Markings.ps1 -Dir <W> [-Base desert|desertcamo]` → `out\lynx_body*_<Base>_bw_co.png`
   (plates copied as rectangles; tactical "4/302" and "50" signs painted black on desert).
4. Convert: `ImageToPAA.exe <png> <paa>` (`E:\SteamLibrary\steamapps\common\Arma 3 Tools\ImageToPAA`),
   names as in `data/tex`; the gun uses `png\lynx_gun_desertcamo_co.png` directly (no markings).

Marking boxes (pixel coords) are hard-coded in the scripts; Make-DesertCamo uses the same boxes so no
CARC marking shapes show in the camo.
