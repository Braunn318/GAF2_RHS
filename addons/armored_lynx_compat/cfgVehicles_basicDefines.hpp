class Lynx_KF41_F;

// Lynx KF41 - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_Lynx_base_Fleck : Lynx_KF41_F
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "Lynx KF41";
    crew = "B_GAF2_Crew_flk";
    typicalCargo[] = {"B_GAF2_Crew_flk"};
    textureList[] = {"PzGren_302_CARC", 1};
};

// Lynx KF41 - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_Lynx_base_Tropen : Lynx_KF41_F
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_TRP";
    displayName = "Lynx KF41";
    crew = "B_GAF2_Crew_trp";
    typicalCargo[] = {"B_GAF2_Crew_trp"};
    hiddenSelectionsTextures[] = {"\lynx_kf41\data\tex\lynx_body_desert_co.paa", "\lynx_kf41\data\tex\lynx_body_add_desert_co.paa", "\lynx_kf41\data\tex\lynx_turret_desert_co.paa", "\lynx_kf41\data\tex\lynx_gun_desert_co.paa"};
    textureList[] = {"Desert_Tan", 1};
};
