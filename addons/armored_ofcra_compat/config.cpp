#include "script_component.hpp"
#include "macros_local.hpp"

class CfgPatches
{
    #include "cfgPatches.hpp"
};

class CfgVehicles
{
    #include "cfgVehicles_basicDefines.hpp"
    #include "def_const.hpp"

#include "macroveh_define_blufor.hpp"
#include "macroveh_define_indfor.hpp"
#include "macroveh_define_opfor.hpp"

    #include "undef_const.hpp"
};

// Same structure and macros as addons\units\cfgGroups.hpp: OFCRA groups for every side x camo faction. (gaf2_units is in requiredAddons, so this merges into it)
class CfgGroups
{
    #include "cfgGroups.hpp"
};
