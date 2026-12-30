---
name: gaf2-build-release
description: Build the GAF2 mod with HEMTT - the dev build for testing in Arma, and a release (version bump, commit, signed zip). Use when the user asks to build, rebuild, test in game, make a dev build, release, publish a new version or bump the version of GAF2.
---

# GAF2 dev build and release

Repo: `F:\Hry\Arma 3\Modding\z\gaf2`, branch `main`, no worktrees (edit and build there).
Project config: `.hemtt/project.toml` (prefix `z\gaf2`, name "Bundeswehr complete - German Armed Forces (AiO)").
Version: `addons/main/script_version.hpp` (`MAJOR.MINOR.PATCH.BUILD`, e.g. 1.2.2.6).

## Arma must be closed
Arma holds the dev PBOs open. A build while it runs fails with
`IO Error: ... von einem anderen Prozess verwendet (os error 32)`. Check first:
```powershell
Get-Process arma3_x64 -ErrorAction SilentlyContinue
```
If it runs, ask the user to close Arma, then build. (A build can pass while Arma runs if no locked
file changed, but Arma keeps the old PBOs until restarted, so tell the user to restart.)

## Dev build (testing)
```bash
cd "F:/Hry/Arma 3/Modding/z/gaf2" && hemtt dev 2>&1 | grep -E "ERROR|WARN|Built|Total"
```
- Output: `.hemttout/dev/` (unbinarized configs are rapified, PBOs unsigned), plus a symlink
  `H:\Steam\steamapps\common\Arma 3\z\gaf2` so Arma loads the dev build. The user tests via `.hemttout\dev`.
- Check a single addon: `hemtt utils pbo inspect .hemttout/dev/addons/gaf2_<addon>.pbo`
  (files) and `grep -a -o "<text>" .hemttout/dev/addons/gaf2_<addon>.pbo` (config strings).
- After the build, tell the user to (re)start Arma to see the change.
- New `.paa` in an addon: add that addon to `texgen.bat` (texHeaders, same pattern as the other entries;
  the file is CRLF, keep it so).

## Release
Only when the user asks for it.
1. **Scope**: `git status --short`. Everything uncommitted ends up in the release (it is built from the
   working folder). If there is uncommitted work besides the current task, list it and ask whether to include it.
2. **Bump**: `BUILD` (+1) in `addons/main/script_version.hpp` unless the user names another version.
3. **Commit** on `main`: `git add -A addons texgen.bat` (plus other changed tracked files), one commit
   summarising the changes and the version ("..., bump to 1.2.2.6"), ending with the Co-Authored-By line.
   Push after the release build (step 4/5) succeeded, see step 7.
4. **Build** (Arma closed):
   ```bash
   cd "F:/Hry/Arma 3/Modding/z/gaf2" && hemtt release 2>&1 | grep -v "^$" | tail -15
   ```
   The log must show `Config loaded for ... <new version>` and `Created release: ...releases\gaf2-<ver>.zip`
   and `gaf2-latest.zip` (`releases/` is git-ignored). PBOs are binarized and signed with a new key per version.
5. **Check the zip** (no `unzip` in Git Bash, use PowerShell):
   ```powershell
   Add-Type -AssemblyName System.IO.Compression.FileSystem
   $z = [System.IO.Compression.ZipFile]::OpenRead("F:\Hry\Arma 3\Modding\z\gaf2\releases\gaf2-<ver>.zip")
   $z.Entries | Where-Object { $_.FullName -match '<changed addons>|bikey' } | ForEach-Object { "{0}  {1}" -f $_.FullName, $_.Length }
   $z.Dispose()
   ```
   Expect `@gaf2/addons/gaf2_<addon>.pbo` + `.pbo.gaf2_<ver>.bisign` for the changed addons and
   `@gaf2/keys/gaf2_<ver>.bikey`.
7. **Push** (always with a release, the user wants GitHub to match each release): `git push origin main`.
6. **Report**: version, commit hash, zip names/size. The Steam Workshop upload (Workshop item
   2684121081) is done by the user; never upload. Remind that servers need the new `gaf2_<ver>.bikey`.
