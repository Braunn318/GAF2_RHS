// One line per vehicle. Each line is expanded for every side (macroveh_define_*.hpp) and camo (flk/mlt/trp).
// VEHICULOFIX  (classKey, displayName, crewRole, cargoRole, editorSubcategory, baseClass, magazines, items, weapons)
// VEHICULOBWA3 (same, baseClass is a prefix: flk uses <prefix>Fleck, mlt/trp use <prefix>Tropen)
// VEHICULOFIXX / VEHICULOCAMOX (... same ..., GAF2_EXTRA_<Key>)  - gunners / Eden category, see macros_local.hpp
// editorSubcategory: EdSubcat_Planes, EdSubcat_Helicopters, HelisVanilla, PlanesVanilla ...

VEHICULOBWA3(XA300,XA-300,Rifleman,Rifleman,EdSubcat_APCs,B_GAF2_XA300_base_,MAGS_PUMA,ITMS_PUMA,WEAPS_PUMA);
VEHICULOBWA3(XA300_Armoured,XA-300 (up-armoured),Rifleman,Rifleman,EdSubcat_APCs,B_GAF2_XA300_Armoured_base_,MAGS_PUMA,ITMS_PUMA,WEAPS_PUMA);
VEHICULOBWA3(XA300_CROWS,XA-300 (CROWS M2),Rifleman,Rifleman,EdSubcat_APCs,B_GAF2_XA300_CROWS_base_,MAGS_PUMA,ITMS_PUMA,WEAPS_PUMA);
VEHICULOBWA3(XA300_CROWS_GMG,XA-300 (CROWS GMG),Rifleman,Rifleman,EdSubcat_APCs,B_GAF2_XA300_CROWS_GMG_base_,MAGS_PUMA,ITMS_PUMA,WEAPS_PUMA);
VEHICULOBWA3(XA300_M2,XA-300 (M2),Rifleman,Rifleman,EdSubcat_APCs,B_GAF2_XA300_M2_base_,MAGS_PUMA,ITMS_PUMA,WEAPS_PUMA);
VEHICULOBWA3(XA300_NEMO,XA-300 (NEMO mortar),Crew,Crew,EdSubcat_Artillery,B_GAF2_XA300_NEMO_base_,MAGS_PUMA,ITMS_PUMA,WEAPS_PUMA);
VEHICULOBWA3(XA300_NEMO_Armoured,XA-300 (NEMO mortar up-armoured),Crew,Crew,EdSubcat_Artillery,B_GAF2_XA300_NEMO_Armoured_base_,MAGS_PUMA,ITMS_PUMA,WEAPS_PUMA);
VEHICULOBWA3(Bv206,Bv206,Rifleman,Rifleman,EdSubcat_APCs,B_GAF2_Bv206_base_,MAGS_PUMA,ITMS_PUMA,WEAPS_PUMA);
VEHICULOBWA3(Bv206S,Bv206S,Rifleman,Rifleman,EdSubcat_APCs,B_GAF2_Bv206S_base_,MAGS_PUMA,ITMS_PUMA,WEAPS_PUMA);
VEHICULOBWA3(Bv206S_M2,Bv206S (M2),Rifleman,Rifleman,EdSubcat_APCs,B_GAF2_Bv206S_M2_base_,MAGS_PUMA,ITMS_PUMA,WEAPS_PUMA);
VEHICULOBWA3(Bv206S_M240,Bv206S (M240G),Rifleman,Rifleman,EdSubcat_APCs,B_GAF2_Bv206S_M240_base_,MAGS_PUMA,ITMS_PUMA,WEAPS_PUMA);
VEHICULOBWA3(Bv206_Mortar,Bv206 (mortar),Crew,Crew,EdSubcat_Artillery,B_GAF2_Bv206_Mortar_base_,MAGS_PUMA,ITMS_PUMA,WEAPS_PUMA);
VEHICULOBWA3(Wolf,Wolf,Rifleman,Rifleman,EdSubcat_Cars,B_GAF2_Wolf_base_,TRN_SD_MAGS_TPLANE,TRN_SD_ITMS_TPLANE,TRN_SD_WEAP_HELI);
VEHICULOBWA3(Wolf_Soft,Wolf (Soft Top),Rifleman,Rifleman,EdSubcat_Cars,B_GAF2_Wolf_Soft_base_,TRN_SD_MAGS_TPLANE,TRN_SD_ITMS_TPLANE,TRN_SD_WEAP_HELI);
VEHICULOBWA3(Wolf_Ring,Wolf (Gun Ring),Rifleman,Rifleman,EdSubcat_Cars,B_GAF2_Wolf_Ring_base_,TRN_SD_MAGS_TPLANE,TRN_SD_ITMS_TPLANE,TRN_SD_WEAP_HELI);
VEHICULOBWA3(Wolf_M2,Wolf (M2),Rifleman,Rifleman,EdSubcat_Cars,B_GAF2_Wolf_M2_base_,TRN_SD_MAGS_TPLANE,TRN_SD_ITMS_TPLANE,TRN_SD_WEAP_HELI);
VEHICULOBWA3(Wolf_M240,Wolf (M240G),Rifleman,Rifleman,EdSubcat_Cars,B_GAF2_Wolf_M240_base_,TRN_SD_MAGS_TPLANE,TRN_SD_ITMS_TPLANE,TRN_SD_WEAP_HELI);
VEHICULOBWA3(Wolf_Mk19,Wolf (Mk19),Rifleman,Rifleman,EdSubcat_Cars,B_GAF2_Wolf_Mk19_base_,TRN_SD_MAGS_TPLANE,TRN_SD_ITMS_TPLANE,TRN_SD_WEAP_HELI);
VEHICULOBWA3(IFAV_M2,IFAV (M2),Rifleman,Rifleman,EdSubcat_Cars,B_GAF2_IFAV_M2_base_,TRN_SD_MAGS_TPLANE,TRN_SD_ITMS_TPLANE,TRN_SD_WEAP_HELI);
VEHICULOBWA3(IFAV_Mk19,IFAV (Mk19),Rifleman,Rifleman,EdSubcat_Cars,B_GAF2_IFAV_Mk19_base_,TRN_SD_MAGS_TPLANE,TRN_SD_ITMS_TPLANE,TRN_SD_WEAP_HELI);
VEHICULOBWA3(IFAV_TOW,IFAV (TOW),Rifleman,Rifleman,EdSubcat_Cars,B_GAF2_IFAV_TOW_base_,TRN_SD_MAGS_TPLANE,TRN_SD_ITMS_TPLANE,TRN_SD_WEAP_HELI);
VEHICULOBWA3(IFAV_SOF_M2,IFAV SOF (M2),Rifleman,Rifleman,EdSubcat_Cars,B_GAF2_IFAV_SOF_M2_base_,TRN_SD_MAGS_TPLANE,TRN_SD_ITMS_TPLANE,TRN_SD_WEAP_HELI);
VEHICULOBWA3(IFAV_SOF_Mk19,IFAV SOF (Mk19),Rifleman,Rifleman,EdSubcat_Cars,B_GAF2_IFAV_SOF_Mk19_base_,TRN_SD_MAGS_TPLANE,TRN_SD_ITMS_TPLANE,TRN_SD_WEAP_HELI);
VEHICULOBWA3(IFAV_SOF_TOW,IFAV SOF (TOW),Rifleman,Rifleman,EdSubcat_Cars,B_GAF2_IFAV_SOF_TOW_base_,TRN_SD_MAGS_TPLANE,TRN_SD_ITMS_TPLANE,TRN_SD_WEAP_HELI);

// group-only IFAV (M2) Team, see macros_local.hpp
GAF2_IFAV_TEAM;
