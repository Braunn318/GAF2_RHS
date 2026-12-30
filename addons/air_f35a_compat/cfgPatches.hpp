class gaf2_air_f35a_compat
{
    units[] =
    {
        "B_GAF2_F35A_flk",
        "B_GAF2_F35A_mlt",
        "B_GAF2_F35A_trp",
        "I_GAF2_F35A_flk",
        "I_GAF2_F35A_mlt",
        "I_GAF2_F35A_trp",
        "O_GAF2_F35A_flk",
        "O_GAF2_F35A_mlt",
        "O_GAF2_F35A_trp"
    };
    weapons[] = {};
    requiredVersion = 2.20;
    requiredAddons[] =
    {
        "gaf2_main",
        "gaf2_units",
        "fleet_f35"
    };
    skipWhenMissingDependencies = 1; // addon silently stays off when the source mod is not loaded
    author = "braun";
};
