// OFCRA Germany parents (wbt_*_de : wbt_*). The ones with the "National markings" option expose
// AnimationSources so the GAF2 bases can switch the markings on by default (GAF2_MARKINGS_ON).
class wbt_ifav_sof_tow;
class wbt_ifav_sof_tow_de : wbt_ifav_sof_tow { class TextureSources; };
class wbt_ifav_sof_mk19;
class wbt_ifav_sof_mk19_de : wbt_ifav_sof_mk19 { class TextureSources; };
class wbt_ifav_sof_m2;
class wbt_ifav_sof_m2_de : wbt_ifav_sof_m2 { class TextureSources; };
class wbt_ifav_tow;
class wbt_ifav_tow_de : wbt_ifav_tow { class TextureSources; };
class wbt_ifav_mk19;
class wbt_ifav_mk19_de : wbt_ifav_mk19 { class TextureSources; };
class wbt_ifav_m2;
class wbt_ifav_m2_de : wbt_ifav_m2 { class TextureSources; class Turrets; };
class wbt_gwagen_mk19;
class wbt_gwagen_mk19_de : wbt_gwagen_mk19 { class AnimationSources; class TextureSources; };
class wbt_gwagen_m240;
class wbt_gwagen_m240_de : wbt_gwagen_m240 { class AnimationSources; class TextureSources; };
class wbt_gwagen_m2;
class wbt_gwagen_m2_de : wbt_gwagen_m2 { class AnimationSources; class TextureSources; };
class wbt_gwagen_ring;
class wbt_gwagen_ring_de : wbt_gwagen_ring { class AnimationSources; class TextureSources; };
class wbt_gwagen_soft;
class wbt_gwagen_soft_de : wbt_gwagen_soft { class AnimationSources; class TextureSources; };
class wbt_gwagen;
class wbt_gwagen_de : wbt_gwagen { class AnimationSources; class TextureSources; };
class wbt_bv206_mortar;
class wbt_bv206_mortar_de : wbt_bv206_mortar { class AnimationSources; class TextureSources; };
class wbt_bv206_s_m240;
class wbt_bv206_s_m240_de : wbt_bv206_s_m240 { class AnimationSources; class TextureSources; };
class wbt_bv206_s_m2;
class wbt_bv206_s_m2_de : wbt_bv206_s_m2 { class AnimationSources; class TextureSources; };
class wbt_bv206_s;
class wbt_bv206_s_de : wbt_bv206_s { class AnimationSources; class TextureSources; };
class wbt_bv206;
class wbt_bv206_de : wbt_bv206 { class AnimationSources; class TextureSources; };
class wbt_xa300_nemo_armoured;
class wbt_xa300_nemo_armoured_de : wbt_xa300_nemo_armoured { class AnimationSources; class TextureSources; };
class wbt_xa300_nemo;
class wbt_xa300_nemo_de : wbt_xa300_nemo { class AnimationSources; class TextureSources; };
class wbt_xa300_m2;
class wbt_xa300_m2_de : wbt_xa300_m2 { class AnimationSources; class TextureSources; };
class wbt_xa300_crows_gmg;
class wbt_xa300_crows_gmg_de : wbt_xa300_crows_gmg { class AnimationSources; class TextureSources; };
class wbt_xa300_crows;
class wbt_xa300_crows_de : wbt_xa300_crows { class AnimationSources; class TextureSources; };
class wbt_xa300_armoured;
class wbt_xa300_armoured_de : wbt_xa300_armoured { class AnimationSources; class TextureSources; };
class wbt_xa300;
class wbt_xa300_de : wbt_xa300 { class AnimationSources; class TextureSources; };

// Same as the OFCRA showMarkings source, but on by default.
#define GAF2_MARKINGS_ON class AnimationSources : AnimationSources { class showMarkings { displayName = "National markings"; author = "wbt"; source = "user"; animPeriod = 0.001; initPhase = 1; mass = -10; }; };

// XA-300 - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_XA300_base_Fleck : wbt_xa300_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "XA-300";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_XA300_flk.jpg";
    crew = "B_GAF2_Rifleman_flk";
    typicalCargo[] = {"B_GAF2_Rifleman_flk"};
    textureList[] = {"Bundeswehr", 1};
    GAF2_MARKINGS_ON
};

// XA-300 - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_XA300_base_Tropen : wbt_xa300_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_TRP";
    displayName = "XA-300";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_XA300_trp.jpg";
    crew = "B_GAF2_Rifleman_trp";
    typicalCargo[] = {"B_GAF2_Rifleman_trp"};
    hiddenSelectionsTextures[] = {"wbt\vehicles\xa300\data\wbt_xa300_hull_desert_co.paa", "wbt\countries\de\xa300\data\insignia_bw_ca.paa"};
    textureList[] = {"GAF2_Desert", 1};
    class TextureSources : TextureSources
    {
        class GAF2_Desert
        {
            displayName = "Desert (Bundeswehr)";
            author = "GAF2";
            textures[] = {"wbt\vehicles\xa300\data\wbt_xa300_hull_desert_co.paa", "wbt\countries\de\xa300\data\insignia_bw_ca.paa"};
            factions[] = {};
        };
    };
    GAF2_MARKINGS_ON
};

// XA-300 (up-armoured) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_XA300_Armoured_base_Fleck : wbt_xa300_armoured_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "XA-300 (up-armoured)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_XA300_Armoured_flk.jpg";
    crew = "B_GAF2_Rifleman_flk";
    typicalCargo[] = {"B_GAF2_Rifleman_flk"};
    textureList[] = {"Bundeswehr", 1};
    GAF2_MARKINGS_ON
};

// XA-300 (up-armoured) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_XA300_Armoured_base_Tropen : wbt_xa300_armoured_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_TRP";
    displayName = "XA-300 (up-armoured)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_XA300_Armoured_trp.jpg";
    crew = "B_GAF2_Rifleman_trp";
    typicalCargo[] = {"B_GAF2_Rifleman_trp"};
    hiddenSelectionsTextures[] = {"wbt\vehicles\xa300\data\wbt_xa300_hull_desert_co.paa", "wbt\vehicles\xa300\data\wbt_xa300_hull_armour_desert_co.paa", "wbt\countries\de\xa300\data\insignia_bw_ca.paa"};
    textureList[] = {"GAF2_Desert", 1};
    class TextureSources : TextureSources
    {
        class GAF2_Desert
        {
            displayName = "Desert (Bundeswehr)";
            author = "GAF2";
            textures[] = {"wbt\vehicles\xa300\data\wbt_xa300_hull_desert_co.paa", "wbt\vehicles\xa300\data\wbt_xa300_hull_armour_desert_co.paa", "wbt\countries\de\xa300\data\insignia_bw_ca.paa"};
            factions[] = {};
        };
    };
    GAF2_MARKINGS_ON
};

// XA-300 (CROWS M2) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_XA300_CROWS_base_Fleck : wbt_xa300_crows_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "XA-300 (CROWS M2)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_XA300_CROWS_flk.jpg";
    crew = "B_GAF2_Rifleman_flk";
    typicalCargo[] = {"B_GAF2_Rifleman_flk"};
    textureList[] = {"Bundeswehr", 1};
    GAF2_MARKINGS_ON
};

// XA-300 (CROWS M2) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_XA300_CROWS_base_Tropen : wbt_xa300_crows_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_TRP";
    displayName = "XA-300 (CROWS M2)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_XA300_CROWS_trp.jpg";
    crew = "B_GAF2_Rifleman_trp";
    typicalCargo[] = {"B_GAF2_Rifleman_trp"};
    hiddenSelectionsTextures[] = {"wbt\vehicles\xa300\data\wbt_xa300_hull_desert_co.paa", "wbt\vehicles\xa300\data\wbt_xa300_hull_wbt_xa300_crows_desert_co.paa", "wbt\countries\de\xa300\data\insignia_bw_ca.paa"};
    textureList[] = {"GAF2_Desert", 1};
    class TextureSources : TextureSources
    {
        class GAF2_Desert
        {
            displayName = "Desert (Bundeswehr)";
            author = "GAF2";
            textures[] = {"wbt\vehicles\xa300\data\wbt_xa300_hull_desert_co.paa", "wbt\vehicles\xa300\data\wbt_xa300_hull_wbt_xa300_crows_desert_co.paa", "wbt\countries\de\xa300\data\insignia_bw_ca.paa"};
            factions[] = {};
        };
    };
    GAF2_MARKINGS_ON
};

// XA-300 (CROWS GMG) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_XA300_CROWS_GMG_base_Fleck : wbt_xa300_crows_gmg_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "XA-300 (CROWS GMG)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_XA300_CROWS_GMG_flk.jpg";
    crew = "B_GAF2_Rifleman_flk";
    typicalCargo[] = {"B_GAF2_Rifleman_flk"};
    textureList[] = {"Bundeswehr", 1};
    GAF2_MARKINGS_ON
};

// XA-300 (CROWS GMG) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_XA300_CROWS_GMG_base_Tropen : wbt_xa300_crows_gmg_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_TRP";
    displayName = "XA-300 (CROWS GMG)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_XA300_CROWS_GMG_trp.jpg";
    crew = "B_GAF2_Rifleman_trp";
    typicalCargo[] = {"B_GAF2_Rifleman_trp"};
    hiddenSelectionsTextures[] = {"wbt\vehicles\xa300\data\wbt_xa300_hull_desert_co.paa", "wbt\vehicles\xa300\data\wbt_xa300_hull_wbt_xa300_crows_gmg_desert_co.paa", "wbt\countries\de\xa300\data\insignia_bw_ca.paa"};
    textureList[] = {"GAF2_Desert", 1};
    class TextureSources : TextureSources
    {
        class GAF2_Desert
        {
            displayName = "Desert (Bundeswehr)";
            author = "GAF2";
            textures[] = {"wbt\vehicles\xa300\data\wbt_xa300_hull_desert_co.paa", "wbt\vehicles\xa300\data\wbt_xa300_hull_wbt_xa300_crows_gmg_desert_co.paa", "wbt\countries\de\xa300\data\insignia_bw_ca.paa"};
            factions[] = {};
        };
    };
    GAF2_MARKINGS_ON
};

// XA-300 (M2) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_XA300_M2_base_Fleck : wbt_xa300_m2_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "XA-300 (M2)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_XA300_M2_flk.jpg";
    crew = "B_GAF2_Rifleman_flk";
    typicalCargo[] = {"B_GAF2_Rifleman_flk"};
    textureList[] = {"Bundeswehr", 1};
    GAF2_MARKINGS_ON
};

// XA-300 (M2) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_XA300_M2_base_Tropen : wbt_xa300_m2_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_TRP";
    displayName = "XA-300 (M2)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_XA300_M2_trp.jpg";
    crew = "B_GAF2_Rifleman_trp";
    typicalCargo[] = {"B_GAF2_Rifleman_trp"};
    hiddenSelectionsTextures[] = {"wbt\vehicles\xa300\data\wbt_xa300_hull_desert_co.paa", "wbt\vehicles\xa300\data\wbt_xa300_hull_wbt_xa300_m2_desert_co.paa", "wbt\countries\de\xa300\data\insignia_bw_ca.paa"};
    textureList[] = {"GAF2_Desert", 1};
    class TextureSources : TextureSources
    {
        class GAF2_Desert
        {
            displayName = "Desert (Bundeswehr)";
            author = "GAF2";
            textures[] = {"wbt\vehicles\xa300\data\wbt_xa300_hull_desert_co.paa", "wbt\vehicles\xa300\data\wbt_xa300_hull_wbt_xa300_m2_desert_co.paa", "wbt\countries\de\xa300\data\insignia_bw_ca.paa"};
            factions[] = {};
        };
    };
    GAF2_MARKINGS_ON
};

// XA-300 (NEMO mortar) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_XA300_NEMO_base_Fleck : wbt_xa300_nemo_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "XA-300 (NEMO mortar)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_XA300_NEMO_flk.jpg";
    crew = "B_GAF2_Crew_flk";
    typicalCargo[] = {"B_GAF2_Crew_flk"};
    textureList[] = {"Bundeswehr", 1};
    GAF2_MARKINGS_ON
};

// XA-300 (NEMO mortar) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_XA300_NEMO_base_Tropen : wbt_xa300_nemo_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_TRP";
    displayName = "XA-300 (NEMO mortar)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_XA300_NEMO_trp.jpg";
    crew = "B_GAF2_Crew_trp";
    typicalCargo[] = {"B_GAF2_Crew_trp"};
    hiddenSelectionsTextures[] = {"wbt\vehicles\xa300\data\wbt_xa300_hull_desert_co.paa", "wbt\vehicles\xa300\data\wbt_xa300_hull_wbt_xa300_nemo_desert_co.paa", "wbt\countries\de\xa300\data\insignia_bw_ca.paa"};
    textureList[] = {"GAF2_Desert", 1};
    class TextureSources : TextureSources
    {
        class GAF2_Desert
        {
            displayName = "Desert (Bundeswehr)";
            author = "GAF2";
            textures[] = {"wbt\vehicles\xa300\data\wbt_xa300_hull_desert_co.paa", "wbt\vehicles\xa300\data\wbt_xa300_hull_wbt_xa300_nemo_desert_co.paa", "wbt\countries\de\xa300\data\insignia_bw_ca.paa"};
            factions[] = {};
        };
    };
    GAF2_MARKINGS_ON
};

// XA-300 (NEMO mortar up-armoured) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_XA300_NEMO_Armoured_base_Fleck : wbt_xa300_nemo_armoured_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "XA-300 (NEMO mortar up-armoured)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_XA300_NEMO_Armoured_flk.jpg";
    crew = "B_GAF2_Crew_flk";
    typicalCargo[] = {"B_GAF2_Crew_flk"};
    textureList[] = {"Bundeswehr", 1};
    GAF2_MARKINGS_ON
};

// XA-300 (NEMO mortar up-armoured) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_XA300_NEMO_Armoured_base_Tropen : wbt_xa300_nemo_armoured_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_TRP";
    displayName = "XA-300 (NEMO mortar up-armoured)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_XA300_NEMO_Armoured_trp.jpg";
    crew = "B_GAF2_Crew_trp";
    typicalCargo[] = {"B_GAF2_Crew_trp"};
    hiddenSelectionsTextures[] = {"wbt\vehicles\xa300\data\wbt_xa300_hull_desert_co.paa", "wbt\vehicles\xa300\data\wbt_xa300_hull_wbt_xa300_nemo_desert_co.paa", "wbt\vehicles\xa300\data\wbt_xa300_hull_armour_desert_co.paa", "wbt\countries\de\xa300\data\insignia_bw_ca.paa"};
    textureList[] = {"GAF2_Desert", 1};
    class TextureSources : TextureSources
    {
        class GAF2_Desert
        {
            displayName = "Desert (Bundeswehr)";
            author = "GAF2";
            textures[] = {"wbt\vehicles\xa300\data\wbt_xa300_hull_desert_co.paa", "wbt\vehicles\xa300\data\wbt_xa300_hull_wbt_xa300_nemo_desert_co.paa", "wbt\vehicles\xa300\data\wbt_xa300_hull_armour_desert_co.paa", "wbt\countries\de\xa300\data\insignia_bw_ca.paa"};
            factions[] = {};
        };
    };
    GAF2_MARKINGS_ON
};

// Bv206 - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_Bv206_base_Fleck : wbt_bv206_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "Bv206";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_Bv206_flk.jpg";
    crew = "B_GAF2_Rifleman_flk";
    typicalCargo[] = {"B_GAF2_Rifleman_flk"};
    textureList[] = {"German", 1};
    GAF2_MARKINGS_ON
};

// Bv206 - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_Bv206_base_Tropen : wbt_bv206_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_TRP";
    displayName = "Bv206";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_Bv206_trp.jpg";
    crew = "B_GAF2_Rifleman_trp";
    typicalCargo[] = {"B_GAF2_Rifleman_trp"};
    hiddenSelectionsTextures[] = {"wbt\vehicles\bv206\data\wbt_bv206_hull_desert_co.paa", "wbt\countries\de\bv206\data\insignia_bw70_ca.paa"};
    textureList[] = {"GAF2_Desert", 1};
    class TextureSources : TextureSources
    {
        class GAF2_Desert
        {
            displayName = "Desert (Bundeswehr)";
            author = "GAF2";
            textures[] = {"wbt\vehicles\bv206\data\wbt_bv206_hull_desert_co.paa", "wbt\countries\de\bv206\data\insignia_bw70_ca.paa"};
            factions[] = {};
        };
    };
    GAF2_MARKINGS_ON
};

// Bv206S - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_Bv206S_base_Fleck : wbt_bv206_s_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "Bv206S";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_Bv206S_flk.jpg";
    crew = "B_GAF2_Rifleman_flk";
    typicalCargo[] = {"B_GAF2_Rifleman_flk"};
    textureList[] = {"German", 1};
    GAF2_MARKINGS_ON
};

// Bv206S - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_Bv206S_base_Tropen : wbt_bv206_s_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_TRP";
    displayName = "Bv206S";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_Bv206S_trp.jpg";
    crew = "B_GAF2_Rifleman_trp";
    typicalCargo[] = {"B_GAF2_Rifleman_trp"};
    hiddenSelectionsTextures[] = {"wbt\vehicles\bv206\data\wbt_bv206_hull_desert_co.paa", "wbt\vehicles\bv206\data\wbt_bv206_hull_wbt_bv206_s_desert_co.paa", "wbt\countries\de\bv206\data\insignia_bw70_ca.paa"};
    textureList[] = {"GAF2_Desert", 1};
    class TextureSources : TextureSources
    {
        class GAF2_Desert
        {
            displayName = "Desert (Bundeswehr)";
            author = "GAF2";
            textures[] = {"wbt\vehicles\bv206\data\wbt_bv206_hull_desert_co.paa", "wbt\vehicles\bv206\data\wbt_bv206_hull_wbt_bv206_s_desert_co.paa", "wbt\countries\de\bv206\data\insignia_bw70_ca.paa"};
            factions[] = {};
        };
    };
    GAF2_MARKINGS_ON
};

// Bv206S (M2) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_Bv206S_M2_base_Fleck : wbt_bv206_s_m2_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "Bv206S (M2)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_Bv206S_M2_flk.jpg";
    crew = "B_GAF2_Rifleman_flk";
    typicalCargo[] = {"B_GAF2_Rifleman_flk"};
    textureList[] = {"German", 1};
    GAF2_MARKINGS_ON
};

// Bv206S (M2) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_Bv206S_M2_base_Tropen : wbt_bv206_s_m2_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_TRP";
    displayName = "Bv206S (M2)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_Bv206S_M2_trp.jpg";
    crew = "B_GAF2_Rifleman_trp";
    typicalCargo[] = {"B_GAF2_Rifleman_trp"};
    hiddenSelectionsTextures[] = {"wbt\vehicles\bv206\data\wbt_bv206_hull_desert_co.paa", "wbt\vehicles\bv206\data\wbt_bv206_hull_wbt_bv206_s_desert_co.paa", "wbt\vehicles\bv206\data\wbt_bv206_hull_gun_desert_co.paa", "wbt\countries\de\bv206\data\insignia_bw70_ca.paa"};
    textureList[] = {"GAF2_Desert", 1};
    class TextureSources : TextureSources
    {
        class GAF2_Desert
        {
            displayName = "Desert (Bundeswehr)";
            author = "GAF2";
            textures[] = {"wbt\vehicles\bv206\data\wbt_bv206_hull_desert_co.paa", "wbt\vehicles\bv206\data\wbt_bv206_hull_wbt_bv206_s_desert_co.paa", "wbt\vehicles\bv206\data\wbt_bv206_hull_gun_desert_co.paa", "wbt\countries\de\bv206\data\insignia_bw70_ca.paa"};
            factions[] = {};
        };
    };
    GAF2_MARKINGS_ON
};

// Bv206S (M240G) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_Bv206S_M240_base_Fleck : wbt_bv206_s_m240_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "Bv206S (M240G)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_Bv206S_M240_flk.jpg";
    crew = "B_GAF2_Rifleman_flk";
    typicalCargo[] = {"B_GAF2_Rifleman_flk"};
    textureList[] = {"German", 1};
    GAF2_MARKINGS_ON
};

// Bv206S (M240G) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_Bv206S_M240_base_Tropen : wbt_bv206_s_m240_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_TRP";
    displayName = "Bv206S (M240G)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_Bv206S_M240_trp.jpg";
    crew = "B_GAF2_Rifleman_trp";
    typicalCargo[] = {"B_GAF2_Rifleman_trp"};
    hiddenSelectionsTextures[] = {"wbt\vehicles\bv206\data\wbt_bv206_hull_desert_co.paa", "wbt\vehicles\bv206\data\wbt_bv206_hull_wbt_bv206_s_desert_co.paa", "wbt\vehicles\bv206\data\wbt_bv206_hull_gun_desert_co.paa", "wbt\countries\de\bv206\data\insignia_bw70_ca.paa"};
    textureList[] = {"GAF2_Desert", 1};
    class TextureSources : TextureSources
    {
        class GAF2_Desert
        {
            displayName = "Desert (Bundeswehr)";
            author = "GAF2";
            textures[] = {"wbt\vehicles\bv206\data\wbt_bv206_hull_desert_co.paa", "wbt\vehicles\bv206\data\wbt_bv206_hull_wbt_bv206_s_desert_co.paa", "wbt\vehicles\bv206\data\wbt_bv206_hull_gun_desert_co.paa", "wbt\countries\de\bv206\data\insignia_bw70_ca.paa"};
            factions[] = {};
        };
    };
    GAF2_MARKINGS_ON
};

// Bv206 (mortar) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_Bv206_Mortar_base_Fleck : wbt_bv206_mortar_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "Bv206 (mortar)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_Bv206_Mortar_flk.jpg";
    crew = "B_GAF2_Crew_flk";
    typicalCargo[] = {"B_GAF2_Crew_flk"};
    textureList[] = {"German", 1};
    GAF2_MARKINGS_ON
};

// Bv206 (mortar) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_Bv206_Mortar_base_Tropen : wbt_bv206_mortar_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_TRP";
    displayName = "Bv206 (mortar)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_Bv206_Mortar_trp.jpg";
    crew = "B_GAF2_Crew_trp";
    typicalCargo[] = {"B_GAF2_Crew_trp"};
    hiddenSelectionsTextures[] = {"wbt\vehicles\bv206\data\wbt_bv206_hull_desert_co.paa", "wbt\vehicles\bv206\data\wbt_bv206_hull_wbt_bv206_mortar_desert_co.paa", "wbt\countries\de\bv206\data\insignia_bw70_ca.paa"};
    textureList[] = {"GAF2_Desert", 1};
    class TextureSources : TextureSources
    {
        class GAF2_Desert
        {
            displayName = "Desert (Bundeswehr)";
            author = "GAF2";
            textures[] = {"wbt\vehicles\bv206\data\wbt_bv206_hull_desert_co.paa", "wbt\vehicles\bv206\data\wbt_bv206_hull_wbt_bv206_mortar_desert_co.paa", "wbt\countries\de\bv206\data\insignia_bw70_ca.paa"};
            factions[] = {};
        };
    };
    GAF2_MARKINGS_ON
};

// Wolf - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_Wolf_base_Fleck : wbt_gwagen_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "Wolf";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_Wolf_flk.jpg";
    crew = "B_GAF2_Rifleman_flk";
    typicalCargo[] = {"B_GAF2_Rifleman_flk"};
    textureList[] = {"German", 1};
    GAF2_MARKINGS_ON
};

// Wolf - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_Wolf_base_Tropen : wbt_gwagen_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_TRP";
    displayName = "Wolf";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_Wolf_trp.jpg";
    crew = "B_GAF2_Rifleman_trp";
    typicalCargo[] = {"B_GAF2_Rifleman_trp"};
    hiddenSelectionsTextures[] = {"wbt\vehicles\gwagen\data\wbt_gwagen_hull_desert_co.paa", "wbt\countries\de\gwagen\data\insignia_bw70_ca.paa"};
    textureList[] = {"GAF2_Desert", 1};
    class TextureSources : TextureSources
    {
        class GAF2_Desert
        {
            displayName = "Desert (Bundeswehr)";
            author = "GAF2";
            textures[] = {"wbt\vehicles\gwagen\data\wbt_gwagen_hull_desert_co.paa", "wbt\countries\de\gwagen\data\insignia_bw70_ca.paa"};
            factions[] = {};
        };
    };
    GAF2_MARKINGS_ON
};

// Wolf (Soft Top) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_Wolf_Soft_base_Fleck : wbt_gwagen_soft_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "Wolf (Soft Top)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_Wolf_Soft_flk.jpg";
    crew = "B_GAF2_Rifleman_flk";
    typicalCargo[] = {"B_GAF2_Rifleman_flk"};
    textureList[] = {"German", 1};
    GAF2_MARKINGS_ON
};

// Wolf (Soft Top) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_Wolf_Soft_base_Tropen : wbt_gwagen_soft_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_TRP";
    displayName = "Wolf (Soft Top)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_Wolf_Soft_trp.jpg";
    crew = "B_GAF2_Rifleman_trp";
    typicalCargo[] = {"B_GAF2_Rifleman_trp"};
    hiddenSelectionsTextures[] = {"wbt\vehicles\gwagen\data\wbt_gwagen_hull_desert_co.paa", "wbt\vehicles\gwagen\data\wbt_gwagen_hull_soft_desert_co.paa", "wbt\countries\de\gwagen\data\insignia_bw70_ca.paa"};
    textureList[] = {"GAF2_Desert", 1};
    class TextureSources : TextureSources
    {
        class GAF2_Desert
        {
            displayName = "Desert (Bundeswehr)";
            author = "GAF2";
            textures[] = {"wbt\vehicles\gwagen\data\wbt_gwagen_hull_desert_co.paa", "wbt\vehicles\gwagen\data\wbt_gwagen_hull_soft_desert_co.paa", "wbt\countries\de\gwagen\data\insignia_bw70_ca.paa"};
            factions[] = {};
        };
    };
    GAF2_MARKINGS_ON
};

// Wolf (Gun Ring) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_Wolf_Ring_base_Fleck : wbt_gwagen_ring_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "Wolf (Gun Ring)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_Wolf_Ring_flk.jpg";
    crew = "B_GAF2_Rifleman_flk";
    typicalCargo[] = {"B_GAF2_Rifleman_flk"};
    textureList[] = {"German", 1};
    GAF2_MARKINGS_ON
};

// Wolf (Gun Ring) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_Wolf_Ring_base_Tropen : wbt_gwagen_ring_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_TRP";
    displayName = "Wolf (Gun Ring)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_Wolf_Ring_trp.jpg";
    crew = "B_GAF2_Rifleman_trp";
    typicalCargo[] = {"B_GAF2_Rifleman_trp"};
    hiddenSelectionsTextures[] = {"wbt\vehicles\gwagen\data\wbt_gwagen_hull_desert_co.paa", "wbt\vehicles\gwagen\data\wbt_gwagen_hull_ring_desert_co.paa", "wbt\countries\de\gwagen\data\insignia_bw70_ca.paa"};
    textureList[] = {"GAF2_Desert", 1};
    class TextureSources : TextureSources
    {
        class GAF2_Desert
        {
            displayName = "Desert (Bundeswehr)";
            author = "GAF2";
            textures[] = {"wbt\vehicles\gwagen\data\wbt_gwagen_hull_desert_co.paa", "wbt\vehicles\gwagen\data\wbt_gwagen_hull_ring_desert_co.paa", "wbt\countries\de\gwagen\data\insignia_bw70_ca.paa"};
            factions[] = {};
        };
    };
    GAF2_MARKINGS_ON
};

// Wolf (M2) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_Wolf_M2_base_Fleck : wbt_gwagen_m2_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "Wolf (M2)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_Wolf_M2_flk.jpg";
    crew = "B_GAF2_Rifleman_flk";
    typicalCargo[] = {"B_GAF2_Rifleman_flk"};
    textureList[] = {"German", 1};
    GAF2_MARKINGS_ON
};

// Wolf (M2) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_Wolf_M2_base_Tropen : wbt_gwagen_m2_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_TRP";
    displayName = "Wolf (M2)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_Wolf_M2_trp.jpg";
    crew = "B_GAF2_Rifleman_trp";
    typicalCargo[] = {"B_GAF2_Rifleman_trp"};
    hiddenSelectionsTextures[] = {"wbt\vehicles\gwagen\data\wbt_gwagen_hull_desert_co.paa", "wbt\vehicles\gwagen\data\wbt_gwagen_hull_ring_desert_co.paa", "wbt\countries\de\gwagen\data\insignia_bw70_ca.paa"};
    textureList[] = {"GAF2_Desert", 1};
    class TextureSources : TextureSources
    {
        class GAF2_Desert
        {
            displayName = "Desert (Bundeswehr)";
            author = "GAF2";
            textures[] = {"wbt\vehicles\gwagen\data\wbt_gwagen_hull_desert_co.paa", "wbt\vehicles\gwagen\data\wbt_gwagen_hull_ring_desert_co.paa", "wbt\countries\de\gwagen\data\insignia_bw70_ca.paa"};
            factions[] = {};
        };
    };
    GAF2_MARKINGS_ON
};

// Wolf (M240G) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_Wolf_M240_base_Fleck : wbt_gwagen_m240_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "Wolf (M240G)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_Wolf_M240_flk.jpg";
    crew = "B_GAF2_Rifleman_flk";
    typicalCargo[] = {"B_GAF2_Rifleman_flk"};
    textureList[] = {"German", 1};
    GAF2_MARKINGS_ON
};

// Wolf (M240G) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_Wolf_M240_base_Tropen : wbt_gwagen_m240_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_TRP";
    displayName = "Wolf (M240G)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_Wolf_M240_trp.jpg";
    crew = "B_GAF2_Rifleman_trp";
    typicalCargo[] = {"B_GAF2_Rifleman_trp"};
    hiddenSelectionsTextures[] = {"wbt\vehicles\gwagen\data\wbt_gwagen_hull_desert_co.paa", "wbt\vehicles\gwagen\data\wbt_gwagen_hull_ring_desert_co.paa", "wbt\countries\de\gwagen\data\insignia_bw70_ca.paa"};
    textureList[] = {"GAF2_Desert", 1};
    class TextureSources : TextureSources
    {
        class GAF2_Desert
        {
            displayName = "Desert (Bundeswehr)";
            author = "GAF2";
            textures[] = {"wbt\vehicles\gwagen\data\wbt_gwagen_hull_desert_co.paa", "wbt\vehicles\gwagen\data\wbt_gwagen_hull_ring_desert_co.paa", "wbt\countries\de\gwagen\data\insignia_bw70_ca.paa"};
            factions[] = {};
        };
    };
    GAF2_MARKINGS_ON
};

// Wolf (Mk19) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_Wolf_Mk19_base_Fleck : wbt_gwagen_mk19_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "Wolf (Mk19)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_Wolf_Mk19_flk.jpg";
    crew = "B_GAF2_Rifleman_flk";
    typicalCargo[] = {"B_GAF2_Rifleman_flk"};
    textureList[] = {"German", 1};
    GAF2_MARKINGS_ON
};

// Wolf (Mk19) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_Wolf_Mk19_base_Tropen : wbt_gwagen_mk19_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_TRP";
    displayName = "Wolf (Mk19)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_Wolf_Mk19_trp.jpg";
    crew = "B_GAF2_Rifleman_trp";
    typicalCargo[] = {"B_GAF2_Rifleman_trp"};
    hiddenSelectionsTextures[] = {"wbt\vehicles\gwagen\data\wbt_gwagen_hull_desert_co.paa", "wbt\vehicles\gwagen\data\wbt_gwagen_hull_ring_desert_co.paa", "wbt\countries\de\gwagen\data\insignia_bw70_ca.paa"};
    textureList[] = {"GAF2_Desert", 1};
    class TextureSources : TextureSources
    {
        class GAF2_Desert
        {
            displayName = "Desert (Bundeswehr)";
            author = "GAF2";
            textures[] = {"wbt\vehicles\gwagen\data\wbt_gwagen_hull_desert_co.paa", "wbt\vehicles\gwagen\data\wbt_gwagen_hull_ring_desert_co.paa", "wbt\countries\de\gwagen\data\insignia_bw70_ca.paa"};
            factions[] = {};
        };
    };
    GAF2_MARKINGS_ON
};

// IFAV (M2) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_IFAV_M2_base_Fleck : wbt_ifav_m2_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "IFAV (M2)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_IFAV_M2_flk.jpg";
    crew = "B_GAF2_Rifleman_flk";
    typicalCargo[] = {"B_GAF2_Rifleman_flk"};
    textureList[] = {"German", 1};
    // seats for the group-only IFAV (M2) Team (GAF2_IFAV_TEAM)
    class Turrets : Turrets
    {
        class MainTurret;
        class CargoTurret_01;
    };
};

// IFAV (M2) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_IFAV_M2_base_Tropen : wbt_ifav_m2_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_TRP";
    displayName = "IFAV (M2)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_IFAV_M2_trp.jpg";
    crew = "B_GAF2_Rifleman_trp";
    typicalCargo[] = {"B_GAF2_Rifleman_trp"};
    hiddenSelectionsTextures[] = {"wbt\vehicles\gwagen\data\wbt_gwagen_hull_desert_co.paa", "wbt\vehicles\ifav\data\wbt_gwagen_hull_ifav_desert_co.paa"};
    textureList[] = {"GAF2_Desert", 1};
    class TextureSources : TextureSources
    {
        class GAF2_Desert
        {
            displayName = "Desert (Bundeswehr)";
            author = "GAF2";
            textures[] = {"wbt\vehicles\gwagen\data\wbt_gwagen_hull_desert_co.paa", "wbt\vehicles\ifav\data\wbt_gwagen_hull_ifav_desert_co.paa"};
            factions[] = {};
        };
    };
    // seats for the group-only IFAV (M2) Team (GAF2_IFAV_TEAM)
    class Turrets : Turrets
    {
        class MainTurret;
        class CargoTurret_01;
    };
};

// IFAV (Mk19) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_IFAV_Mk19_base_Fleck : wbt_ifav_mk19_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "IFAV (Mk19)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_IFAV_Mk19_flk.jpg";
    crew = "B_GAF2_Rifleman_flk";
    typicalCargo[] = {"B_GAF2_Rifleman_flk"};
    textureList[] = {"German", 1};
};

// IFAV (Mk19) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_IFAV_Mk19_base_Tropen : wbt_ifav_mk19_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_TRP";
    displayName = "IFAV (Mk19)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_IFAV_Mk19_trp.jpg";
    crew = "B_GAF2_Rifleman_trp";
    typicalCargo[] = {"B_GAF2_Rifleman_trp"};
    hiddenSelectionsTextures[] = {"wbt\vehicles\gwagen\data\wbt_gwagen_hull_desert_co.paa", "wbt\vehicles\ifav\data\wbt_gwagen_hull_ifav_desert_co.paa"};
    textureList[] = {"GAF2_Desert", 1};
    class TextureSources : TextureSources
    {
        class GAF2_Desert
        {
            displayName = "Desert (Bundeswehr)";
            author = "GAF2";
            textures[] = {"wbt\vehicles\gwagen\data\wbt_gwagen_hull_desert_co.paa", "wbt\vehicles\ifav\data\wbt_gwagen_hull_ifav_desert_co.paa"};
            factions[] = {};
        };
    };
};

// IFAV (TOW) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_IFAV_TOW_base_Fleck : wbt_ifav_tow_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "IFAV (TOW)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_IFAV_TOW_flk.jpg";
    crew = "B_GAF2_Rifleman_flk";
    typicalCargo[] = {"B_GAF2_Rifleman_flk"};
    textureList[] = {"German", 1};
};

// IFAV (TOW) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_IFAV_TOW_base_Tropen : wbt_ifav_tow_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_TRP";
    displayName = "IFAV (TOW)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_IFAV_TOW_trp.jpg";
    crew = "B_GAF2_Rifleman_trp";
    typicalCargo[] = {"B_GAF2_Rifleman_trp"};
    hiddenSelectionsTextures[] = {"wbt\vehicles\gwagen\data\wbt_gwagen_hull_desert_co.paa", "wbt\vehicles\ifav\data\wbt_gwagen_hull_ifav_desert_co.paa"};
    textureList[] = {"GAF2_Desert", 1};
    class TextureSources : TextureSources
    {
        class GAF2_Desert
        {
            displayName = "Desert (Bundeswehr)";
            author = "GAF2";
            textures[] = {"wbt\vehicles\gwagen\data\wbt_gwagen_hull_desert_co.paa", "wbt\vehicles\ifav\data\wbt_gwagen_hull_ifav_desert_co.paa"};
            factions[] = {};
        };
    };
};

// IFAV SOF (M2) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_IFAV_SOF_M2_base_Fleck : wbt_ifav_sof_m2_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "IFAV SOF (M2)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_IFAV_SOF_M2_flk.jpg";
    crew = "B_GAF2_Rifleman_flk";
    typicalCargo[] = {"B_GAF2_Rifleman_flk"};
    textureList[] = {"German", 1};
};

// IFAV SOF (M2) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_IFAV_SOF_M2_base_Tropen : wbt_ifav_sof_m2_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_TRP";
    displayName = "IFAV SOF (M2)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_IFAV_SOF_M2_trp.jpg";
    crew = "B_GAF2_Rifleman_trp";
    typicalCargo[] = {"B_GAF2_Rifleman_trp"};
    hiddenSelectionsTextures[] = {"wbt\vehicles\gwagen\data\wbt_gwagen_hull_desert_co.paa", "wbt\vehicles\ifav\data\wbt_gwagen_hull_ifav_desert_co.paa"};
    textureList[] = {"GAF2_Desert", 1};
    class TextureSources : TextureSources
    {
        class GAF2_Desert
        {
            displayName = "Desert (Bundeswehr)";
            author = "GAF2";
            textures[] = {"wbt\vehicles\gwagen\data\wbt_gwagen_hull_desert_co.paa", "wbt\vehicles\ifav\data\wbt_gwagen_hull_ifav_desert_co.paa"};
            factions[] = {};
        };
    };
};

// IFAV SOF (Mk19) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_IFAV_SOF_Mk19_base_Fleck : wbt_ifav_sof_mk19_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "IFAV SOF (Mk19)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_IFAV_SOF_Mk19_flk.jpg";
    crew = "B_GAF2_Rifleman_flk";
    typicalCargo[] = {"B_GAF2_Rifleman_flk"};
    textureList[] = {"German", 1};
};

// IFAV SOF (Mk19) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_IFAV_SOF_Mk19_base_Tropen : wbt_ifav_sof_mk19_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_TRP";
    displayName = "IFAV SOF (Mk19)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_IFAV_SOF_Mk19_trp.jpg";
    crew = "B_GAF2_Rifleman_trp";
    typicalCargo[] = {"B_GAF2_Rifleman_trp"};
    hiddenSelectionsTextures[] = {"wbt\vehicles\gwagen\data\wbt_gwagen_hull_desert_co.paa", "wbt\vehicles\ifav\data\wbt_gwagen_hull_ifav_desert_co.paa"};
    textureList[] = {"GAF2_Desert", 1};
    class TextureSources : TextureSources
    {
        class GAF2_Desert
        {
            displayName = "Desert (Bundeswehr)";
            author = "GAF2";
            textures[] = {"wbt\vehicles\gwagen\data\wbt_gwagen_hull_desert_co.paa", "wbt\vehicles\ifav\data\wbt_gwagen_hull_ifav_desert_co.paa"};
            factions[] = {};
        };
    };
};

// IFAV SOF (TOW) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_IFAV_SOF_TOW_base_Fleck : wbt_ifav_sof_tow_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_FLK";
    displayName = "IFAV SOF (TOW)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_IFAV_SOF_TOW_flk.jpg";
    crew = "B_GAF2_Rifleman_flk";
    typicalCargo[] = {"B_GAF2_Rifleman_flk"};
    textureList[] = {"German", 1};
};

// IFAV SOF (TOW) - hidden base. cfgVehicles_macrounits.hpp creates the B/I/O x flk/mlt/trp versions from it.
class B_GAF2_IFAV_SOF_TOW_base_Tropen : wbt_ifav_sof_tow_de
{
    scope = 0;
    scopeCurator = 0;
    scopeArsenal = 0;
    side = 1;
    faction = "B_GAF2_TRP";
    displayName = "IFAV SOF (TOW)";
    editorPreview = "z\gaf2\addons\armored_ofcra_compat\data\UI\B_GAF2_IFAV_SOF_TOW_trp.jpg";
    crew = "B_GAF2_Rifleman_trp";
    typicalCargo[] = {"B_GAF2_Rifleman_trp"};
    hiddenSelectionsTextures[] = {"wbt\vehicles\gwagen\data\wbt_gwagen_hull_desert_co.paa", "wbt\vehicles\ifav\data\wbt_gwagen_hull_ifav_desert_co.paa"};
    textureList[] = {"GAF2_Desert", 1};
    class TextureSources : TextureSources
    {
        class GAF2_Desert
        {
            displayName = "Desert (Bundeswehr)";
            author = "GAF2";
            textures[] = {"wbt\vehicles\gwagen\data\wbt_gwagen_hull_desert_co.paa", "wbt\vehicles\ifav\data\wbt_gwagen_hull_ifav_desert_co.paa"};
            factions[] = {};
        };
    };
};
