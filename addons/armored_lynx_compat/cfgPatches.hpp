class gaf2_armored_lynx_compat
{
    units[] =
    {
        "B_GAF2_Lynx_flk",
        "B_GAF2_Lynx_mlt",
        "B_GAF2_Lynx_trp",
        "I_GAF2_Lynx_flk",
        "I_GAF2_Lynx_mlt",
        "I_GAF2_Lynx_trp",
        "O_GAF2_Lynx_flk",
        "O_GAF2_Lynx_mlt",
        "O_GAF2_Lynx_trp"
    };
    weapons[] = {};
    requiredVersion = 2.20;
    requiredAddons[] =
    {
        "gaf2_main",
        "gaf2_units",
        "lynx_kf41"
    };
    skipWhenMissingDependencies = 1; // addon silently stays off when the source mod is not loaded
    author = "braun";
};
