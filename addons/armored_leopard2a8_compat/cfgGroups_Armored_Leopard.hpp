// Leopard 2A8 replaces the BWMod Leopard 2 in the GAF2 "Armored" groups (addons\units\CfgGroups_Armored.hpp).
// Only the vehicle of the tank slots is overridden; the AA slots stay.
#define LEO(unit) class unit { vehicle = VEH(Leopard2A8); }

class Armored {
    class CLASS_GROUP(TankPlatoon) { LEO(Unit0); LEO(Unit1); LEO(Unit2); LEO(Unit3); };
    class CLASS_GROUP(MixPlatoon)  { LEO(Unit0); LEO(Unit2); };
    class CLASS_GROUP(TankSection) { LEO(Unit0); LEO(Unit1); };
    class CLASS_GROUP(MixSection)  { LEO(Unit0); };
};

#undef LEO
