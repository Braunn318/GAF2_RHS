// One line per vehicle. Each line is expanded for every side (macroveh_define_*.hpp) and camo (flk/mlt/trp).
// VEHICULOFIX  (classKey, displayName, crewRole, cargoRole, editorSubcategory, baseClass, magazines, items, weapons)
// VEHICULOBWA3 (same, baseClass is a prefix: flk uses <prefix>Fleck, mlt/trp use <prefix>Tropen)
// VEHICULOFIXX / VEHICULOCAMOX (... same ..., GAF2_EXTRA_<Key>)  - gunners / Eden category, see macros_local.hpp
// editorSubcategory: EdSubcat_Planes, EdSubcat_Helicopters, HelisVanilla, PlanesVanilla ...

VEHICULOBWA3(Leopard2A8,Leopard 2A8,Crew,Crew,EdSubcat_Tanks,B_GAF2_Leopard2A8_base_,MAGS_PUMA,ITMS_PUMA,WEAPS_PUMA);
