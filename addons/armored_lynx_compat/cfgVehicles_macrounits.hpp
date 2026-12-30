// One line per vehicle. Each line is expanded for every side (macroveh_define_*.hpp) and camo (flk/mlt/trp).
// VEHICULOFIX  (classKey, displayName, crewRole, cargoRole, editorSubcategory, baseClass, magazines, items, weapons)
// VEHICULOBWA3 (same, baseClass is a prefix: flk uses <prefix>Fleck, mlt/trp use <prefix>Tropen)
// VEHICULOFIXX / VEHICULOCAMOX (... same ..., GAF2_EXTRA_<Key>)  - gunners / Eden category, see macros_local.hpp
// editorSubcategory: EdSubcat_Planes, EdSubcat_Helicopters, HelisVanilla, PlanesVanilla ...

VEHICULOBWA3(Lynx,Lynx KF41,Crew,Crew,GAF2_EdSubcat_IFV,B_GAF2_Lynx_base_,MAGS_PUMA,ITMS_PUMA,WEAPS_PUMA);
