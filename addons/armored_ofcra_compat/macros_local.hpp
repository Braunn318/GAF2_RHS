// Local macros for this compat addon (VEHICULOFIX itself lives in addons\main\macros_vehicles.hpp).

// One turret seat: gunner of the current side/camo, e.g. B_GAF2_Heli_Crew_flk
#define GAF2_GUNNER(turret,GNR) class turret: turret { gunnerType = QUOTE(SIDEPRFX##_##GNR##_##CAMO); }

// Eden category = the vehicle's own GAF2 faction (e.g. O_GAF2_trp), for source mods that set their
// own editorCategory. The categories are declared in cfgEditorCategories.hpp.
#define GAF2_EDCAT editorCategory = QUOTE(SIDEPRFX##_##CAMO);
// VEHICULOFIX / VEHICULOBWA3 + EXTRA (gunners, Eden category ...). EXTRA is a GAF2_EXTRA_<Key> macro below.
#define VEHICULOFIXX(role, roleDisplayName, CRW, TCGO, EditorCat, baseclass, TRANSMAG, TRANSITM, TRANSWEAP, EXTRA) \
class SIDEPRFX##_##role##_##CAMO: baseclass { \
		faction=QUOTE(SIDEPRFX##_##CAMO); \
		side= SIDE_TAG; \
		scopeCurator = 2; \
		scope = 2; \
		editorSubcategory = QUOTE(EditorCat); \
		displayName= QUOTE(roleDisplayName); \
		crew=QUOTE(SIDEPRFX##_##CRW##_##CAMO); \
		typicalCargo[]={QUOTE(SIDEPRFX##_##TCGO##_##CAMO)}; \
		class TransportMagazines{TRANSMAG}; \
		class TransportItems{TRANSITM}; \
		class TransportWeapons{TRANSWEAP}; \
		EXTRA \
}

// Same, parent is baseclass##BWA_CAMO (B_GAF2_<Key>_base_Fleck / _Tropen).
#define VEHICULOCAMOX(role, roleDisplayName, CRW, TCGO, EditorCat, baseclass, TRANSMAG, TRANSITM, TRANSWEAP, EXTRA) \
class SIDEPRFX##_##role##_##CAMO: baseclass##BWA_CAMO { \
		faction=QUOTE(SIDEPRFX##_##CAMO); \
		side= SIDE_TAG; \
		scopeCurator = 2; \
		scope = 2; \
		editorSubcategory = QUOTE(EditorCat); \
		displayName= QUOTE(roleDisplayName); \
		crew=QUOTE(SIDEPRFX##_##CRW##_##CAMO); \
		typicalCargo[]={QUOTE(SIDEPRFX##_##TCGO##_##CAMO)}; \
		class TransportMagazines{TRANSMAG}; \
		class TransportItems{TRANSITM}; \
		class TransportWeapons{TRANSWEAP}; \
		EXTRA \
}
// Extra class lines per vehicle:

// IFAV (M2) with a fixed crew for the "IFAV Team (M2)" group (cfgGroups_OFCRA.hpp). Hidden in Eden (scope 1),
// but scopeCurator 2 and listed in cfgPatches units[], otherwise Zeus drops the group.
// Teamleader drives, Grenadier on the M2, Rifleman as co-driver.
#define GAF2_IFAV_TEAM \
class SIDEPRFX##_IFAV_M2_Team_##CAMO: SIDEPRFX##_IFAV_M2_##CAMO { \
		scope = 1; \
		scopeCurator = 2; \
		displayName = "IFAV (M2) Team"; \
		crew = QUOTE(SIDEPRFX##_Teamleader_##CAMO); \
		typicalCargo[] = {QUOTE(SIDEPRFX##_Teamleader_##CAMO)}; \
		class Turrets: Turrets { \
			class MainTurret: MainTurret { gunnerType = QUOTE(SIDEPRFX##_Grenadier_##CAMO); }; \
			class CargoTurret_01: CargoTurret_01 { gunnerType = QUOTE(SIDEPRFX##_Rifleman_##CAMO); dontCreateAI = 0; }; \
		}; \
}
