class fleet_f35;

// F-35A Lightning II - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_F35A_base : fleet_f35
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "F-35A Lightning II";
    editorPreview = "z\gaf2\addons\air_f35a_compat\data\UI\B_GAF2_F35A_flk.jpg"; // one livery for all camos
    crew = "B_GAF2_Jetpilot_flk";
    typicalCargo[] = {"B_GAF2_Jetpilot_flk"};
    hiddenSelectionsTextures[] = {"z\gaf2\addons\air_f35a_compat\data\gaf2_f35a_body_co.paa", "z\gaf2\addons\air_f35a_compat\data\gaf2_f35a_wing_co.paa", "\z\fleet\addons\f35\data\fleet_f35_strip_co.paa", "\z\fleet\addons\f35\data\fleet_f35_screen_1_co.paa", "\z\fleet\addons\f35\data\fleet_f35_screen_2_co.paa", "\z\fleet\addons\f35\data\fleet_f35_screen_3_co.paa", "\z\fleet\addons\f35\data\fleet_f35_screen_4_co.paa"};
};
