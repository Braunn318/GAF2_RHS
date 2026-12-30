---
name: gaf2-editor-previews
description: Create and configure the Eden editor preview pictures (editorPreview) for GAF2 vehicles, e.g. after adding a compat vehicle or changing its livery. Use when the user asks for preview pictures, editor previews, Eden thumbnails or the picture shown when hovering a GAF2 vehicle in Eden (woodland/desert variants).
---

# GAF2 editor preview pictures

Eden shows `editorPreview` (a JPG) when hovering a vehicle. Without it a compat vehicle shows the source
mod's picture (wrong paint, no GAF2 markings). Done so far: `armored_leopard2a8_compat`,
`armored_ofcra_compat`, `armored_lynx_compat`, `air_f35a_compat` (pictures in `addons/<addon>/data/UI/`).

Rules:
- One picture per paint, not per faction: `<Class>_flk.jpg` (woodland) and `<Class>_trp.jpg` (desert).
  Multitarn uses the desert base, so it shares `_trp`. Blufor/Indfor/Opfor inherit from the same bases.
  Addon with one livery for all camos and a single hidden base `B_GAF2_<Key>_base` (e.g. `air_f35a_compat`):
  export only `B_GAF2_<Key>_flk` and set `editorPreview` on that one base.
- Format: 455×256 JPEG (16:9 centre crop of the Arma screenshot), quality 90.
- `editorPreview` goes on the hidden base classes in `addons/<addon>/cfgVehicles_basicDefines.hpp`
  (`B_GAF2_<Key>_base_Fleck` → `_flk.jpg`, `B_GAF2_<Key>_base_Tropen` → `_trp.jpg`).
  Check the macros don't set it too: `grep -n editorPreview addons/<addon>/*.hpp`.

## Workflow

### 1. Build dev first
The screenshots must show the current textures/liveries, so run `hemtt dev` first (skill
`gaf2-build-release`), with Arma closed. The picture shows the default livery
(`hiddenSelectionsTextures` + `textureList`), so make sure that is the wanted one.

### 2. User exports the screenshots in Arma
Arma cannot be driven from here. Give the user these steps with the real public class names
(`B_GAF2_<Key>_flk` and `B_GAF2_<Key>_trp`, one pair per vehicle variant), then wait for "Export done":

1. Start Arma with the dev build loaded, open Eden on the **VR** map.
2. Play in Singleplayer, open the debug console, paste, **Local Exec**:
   ```sqf
   _classes = ["B_GAF2_Lynx_flk", "B_GAF2_Lynx_trp"];
   [nil, "vehicles", [], [], [], _classes] spawn BIS_fnc_exportEditorPreviews;
   ```
3. Wait until every vehicle was shown, then close Arma (it locks the dev PBOs for the build).

Output: `%USERPROFILE%\Documents\Arma 3 - Other Profiles\Braunn\Screenshots\EditorPreviews\dev\<class>.png`
(1850×930; `dev` = the dev build's mod folder name).

### 3. Convert
```powershell
.\.claude\skills\gaf2-editor-previews\scripts\Convert-Previews.ps1 -Addon armored_lynx_compat -Filter 'B_GAF2_Lynx_*'
```
`-Filter` takes several patterns; `-NewerThanHours 12` skips older PNGs of the same names.
View every JPG (Read tool) before using it: right paint, markings visible, vehicle not cut off.

### 4. Config
In each hidden base, under `displayName`:
```cpp
editorPreview = "z\gaf2\addons\armored_lynx_compat\data\UI\B_GAF2_Lynx_flk.jpg";   // B_GAF2_Lynx_base_Fleck
editorPreview = "z\gaf2\addons\armored_lynx_compat\data\UI\B_GAF2_Lynx_trp.jpg";   // B_GAF2_Lynx_base_Tropen
```
Path from `z\gaf2\addons\...`, no leading backslash. JPGs are packed as they are (no texgen needed).

### 5. Build and check
`hemtt dev`, then:
```bash
hemtt utils pbo inspect .hemttout/dev/addons/gaf2_<addon>.pbo | grep -i "data.UI"
grep -a -o "<addon>.data.UI.[A-Za-z0-9_]*\.jpg" .hemttout/dev/addons/gaf2_<addon>.pbo | sort | uniq -c
```
Tell the user to restart Arma and hover the vehicle in Eden under [Germany] (Flecktarn) / (Tropentarn) / (Multitarn).
Nothing is committed until the user asks (or a release is made).
