class gaf2_armored_leopard2a8_compat
{
    units[] =
    {
        "B_GAF2_Leopard2A8_flk",
        "B_GAF2_Leopard2A8_mlt",
        "B_GAF2_Leopard2A8_trp",
        "I_GAF2_Leopard2A8_flk",
        "I_GAF2_Leopard2A8_mlt",
        "I_GAF2_Leopard2A8_trp",
        "O_GAF2_Leopard2A8_flk",
        "O_GAF2_Leopard2A8_mlt",
        "O_GAF2_Leopard2A8_trp"
    };
    weapons[] = {};
    requiredVersion = 2.20;
    requiredAddons[] =
    {
        "gaf2_main",
        "gaf2_units",
        "NO_Leopard2A8"
    };
    skipWhenMissingDependencies = 1; // addon silently stays off when the source mod is not loaded
    author = "braun";
};
