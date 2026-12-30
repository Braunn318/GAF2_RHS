class Tank_F;
class Lynx_KF41_F : Tank_F { class TextureSources; };

// Lynx KF41 - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_Lynx_base_Fleck : Lynx_KF41_F
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "Lynx KF41";
    editorPreview = "z\gaf2\addons\armored_lynx_compat\data\UI\B_GAF2_Lynx_flk.jpg";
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
    editorPreview = "z\gaf2\addons\armored_lynx_compat\data\UI\B_GAF2_Lynx_trp.jpg";
    crew = "B_GAF2_Crew_trp";
    typicalCargo[] = {"B_GAF2_Crew_trp"};
    hiddenSelectionsTextures[] = {"z\gaf2\addons\armored_lynx_compat\data\tex\lynx_body_desertcamo_bw_co.paa", "z\gaf2\addons\armored_lynx_compat\data\tex\lynx_body_add_desertcamo_bw_co.paa", "z\gaf2\addons\armored_lynx_compat\data\tex\lynx_turret_desertcamo_bw_co.paa", "z\gaf2\addons\armored_lynx_compat\data\tex\lynx_gun_desertcamo_co.paa"};
    // GAF2 liveries built from the mod's Desert Tan (see data\tex):
    // - GAF2_DesertCamo (default): BW 3-tone desert camo (sand / brown / olive, colours of the Boxer Sand),
    //   blob layout taken from the CARC livery, plus the CARC markings.
    // - GAF2_Desert: plain Desert Tan plus the CARC markings.
    // Markings: BW crosses (turret), plates, black tactical signs and "50" signs (body, body_add).
    textureList[] = {"GAF2_DesertCamo", 1, "GAF2_Desert", 0};
    class TextureSources : TextureSources
    {
        class GAF2_DesertCamo
        {
            displayName = "Desert camo (Bundeswehr)";
            author = "GAF2";
            textures[] = {"z\gaf2\addons\armored_lynx_compat\data\tex\lynx_body_desertcamo_bw_co.paa", "z\gaf2\addons\armored_lynx_compat\data\tex\lynx_body_add_desertcamo_bw_co.paa", "z\gaf2\addons\armored_lynx_compat\data\tex\lynx_turret_desertcamo_bw_co.paa", "z\gaf2\addons\armored_lynx_compat\data\tex\lynx_gun_desertcamo_co.paa"};
            materials[] = {"#reset", "#reset", "#reset", "#reset"};
            factions[] = {};
        };
        class GAF2_Desert
        {
            displayName = "Desert tan (Bundeswehr)";
            author = "GAF2";
            textures[] = {"z\gaf2\addons\armored_lynx_compat\data\tex\lynx_body_desert_bw_co.paa", "z\gaf2\addons\armored_lynx_compat\data\tex\lynx_body_add_desert_bw_co.paa", "z\gaf2\addons\armored_lynx_compat\data\tex\lynx_turret_desert_bw_co.paa", "\lynx_kf41\data\tex\lynx_gun_desert_co.paa"};
            materials[] = {"#reset", "#reset", "#reset", "#reset"};
            factions[] = {};
        };
    };
};
