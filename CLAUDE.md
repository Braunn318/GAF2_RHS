# GAF2 – Bundeswehr complete (Arma 3 mod)

Project notes for Claude. Read this first; it says how things are done here and what is already done.

## Working rules
- Work directly in `F:\Hry\Arma 3\Modding\z\gaf2` on `main`. No worktrees, no feature branches.
  (If a session is started in an old worktree, its guard hook blocks Edit/Write in the main folder:
  write files to the scratchpad and copy them over with a shell command.)
- Commit only when the user asks (or as part of a release). Never push unless asked.
  Commit messages end with the `Co-Authored-By` line.
- Arma 3 is tested by the user via the dev build (`.hemttout\dev`, symlinked into Arma).
  Arma must be closed for a build (locked PBOs → `os error 32`).
- Steam Workshop upload (item 2684121081) is always done by the user.
- Shell: Git Bash + PowerShell 5.1 on Windows. No Python. Image work = PowerShell with inline C#
  (`Add-Type`, System.Drawing; use LockBits for 4096² textures).

## Skills (in `.claude/skills/`)
- `gaf2-vehicle-compat` – add a vehicle from another Workshop mod as an optional compat addon
  (`Inspect-Mod.ps1`, `New-VehicleCompat.ps1`).
- `gaf2-editor-previews` – Eden preview pictures (`BIS_fnc_exportEditorPreviews` in Arma by the user,
  `Convert-Previews.ps1` → 455×256 JPG, `editorPreview` on the Fleck/Tropen bases).
- `gaf2-build-release` – `hemtt dev`, and releases (version bump, commit, `hemtt release`, zip check).

## Project layout
- HEMTT project (`.hemtt/project.toml`, prefix `z\gaf2`), 29 addons in `addons/`, version in
  `addons/main/script_version.hpp`. Releases go to `releases/gaf2-<ver>.zip` + `gaf2-latest.zip` (git-ignored).
- Factions: `{B,I,O}_GAF2_{FLK,MLT,TRP}` = Flecktarn (woodland), Multitarn, Tropentarn (desert).
  Unit classes `{B,I,O}_GAF2_<Role>_{flk,mlt,trp}` (roles: `addons/units/CfgPatches.hpp`).
- Vehicles are generated per side × camo by macros in `addons/main/macros_vehicles.hpp`
  (`VEHICULOFIX`, `VEHICULOBWA3` = separate woodland/desert parents, `VEHICULOFIXX`/`VEHICULOCAMOX` + extras).
  Each vehicle has hidden bases `B_GAF2_<Key>_base_Fleck` (woodland → flk) and `_base_Tropen`
  (desert → trp and mlt); liveries, crew, `editorPreview` go there (`cfgVehicles_basicDefines.hpp`).
- Compat addons `addons/*_compat/` use `skipWhenMissingDependencies = 1` and only load with their mod.
  Vehicle compats: `air_ec135`, `air_f35`, `air_typhoon`, `armored_boxer` (GTK Boxer, 3780478952),
  `air_f35a` (F-35A, fleet_f35, 3865233262), `armored_leopard2a8` (3863508325), `armored_lynx` (Lynx KF41, 3865175570), `armored_ofcra`
  (Wolf, IFAV, Bv206, XA-300; `GAF2_MARKINGS_ON` turns the mod's national markings on).
- Groups for compat vehicles live in the compat addon (`cfgGroups.hpp`, merged into `gaf2_units`).
- Eden subcategory `GAF2_EdSubcat_IFV` ("IFVs", `addons/main/config.cpp`): Puma, Boxer IFV, Lynx.
- `texgen.bat` (CRLF) generates texHeaders for addons with own `.paa`; add new texture addons to it.
- Workshop mods are in `H:\Steam\steamapps\workshop\content\107410\<id>\addons`. Read their PBOs with
  `hemtt utils pbo inspect|extract`, textures with `hemtt utils paa convert` (paa → png).
  png → paa: `E:\SteamLibrary\steamapps\common\Arma 3 Tools\ImageToPAA\ImageToPAA.exe`.

## Liveries / textures done
- **Lynx KF41** (`armored_lynx_compat`): woodland = mod's CARC. Desert base has two GAF2 liveries,
  textures in `data/tex/`:
  - `GAF2_DesertCamo` "Desert camo (Bundeswehr)" (default): BW 3-tone sand/brown/olive in Boxer/Puma
    tones, large patches, layout from the CARC texture.
  - `GAF2_Desert` "Desert tan (Bundeswehr)": plain Desert Tan.
  - Both carry the CARC markings: BW crosses (turret), plates, black tactical "4/302" and "50" signs.
  - Scripts to rebuild them: `.claude/Lynx-*.ps1` (see `.claude/lynx-desert-textures.md`). Same approach works for other
    vehicles whose desert paint lacks markings (copy from the woodland texture, same UVs).
  - `TextureSources` needs `class Lynx_KF41_F : Tank_F { class TextureSources; };` and `textureList[]`
    pointing to the GAF2 livery, otherwise the mod's livery overrides `hiddenSelectionsTextures` on spawn.
- **F-35A** (`air_f35a_compat`): one livery for all camos, `data/gaf2_f35a_{body,wing}_co.paa` =
  mod textures + "35" LW roundel "01" (fuselage, body sheet row 12 ~y2950) and small German flag +
  pale JaBoG 33 badge (outer tail faces, wing sheet x80-1500 y3066-4036). Both fuselage sides and both
  outer tail faces share mirrored UVs (right side mirrored). The mod's "QL 035" stencils are a separate
  non-hidden decal layer and stay. Insignia sources: `F:\Hry\Arma 3\Retextures\Elements`
  (lw_roundel.png, germany_flag.png, LW_F35_JaBoG_33.png). **Master = the user's hand-edited PSDs**
  `F:\Hry\Arma 3\Retextures\GAF2_F35A\gaf2_f35a_{body,wing}_co.psd`; do NOT re-run `.claude/F35A-Paint.ps1`
  (it regenerates and overwrites them). `F35A-LiveTest.ps1` (same folder) reads the PSD composite, writes
  the addon PAAs and `f35a_{body,wing}<N>.jpg` into the Retex.Stratis mission for live tests
  (`F35 setObjectTexture [0/1, ...]`, new N each run because Arma caches textures by name).
- UV mapping of an unknown (ODOL) model: `.claude/UV-Grid.ps1` puts a labelled 16x16 grid on a texture;
  user screenshots it in-game to show where each cell lands and which faces are mirrored.
- Editor previews exist for Leopard 2A8, OFCRA vehicles, Lynx, F-35A (only `_flk.jpg`, one livery) (`data/UI/*_flk.jpg`, `*_trp.jpg`).

## History
- 1.2.2.5 – Lynx KF41 and Leopard 2A8 compats.
- 1.2.2.6 – Lynx desert camo + markings, groups, previews; OFCRA compat; Leopard groups + previews;
  IFV subcategory; Boxer HMG/GMG/Medical crewed by riflemen; Scorcher artillery groups removed.
  Released (zip built), Workshop upload by the user.

## Ideas / open
- Lynx gun texture is more olive than the rest (large black CARC panels); tone down if it bothers.
