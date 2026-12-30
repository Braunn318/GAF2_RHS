// Lynx KF41 replaces the Puma in the GAF2 "Mechanized" groups (addons\units\CfgGroups_Mechanized.hpp).
class Mechanized {
    class CLASS_GROUP(MechInfSquad) {
        name = "Mechanized Squad (1xLynx)";
        class Unit0 { vehicle = VEH(Lynx); };
    };
    class CLASS_GROUP(MechInfSection) {
        class Unit0 { vehicle = VEH(Lynx); };
        class Unit1 { vehicle = VEH(Lynx); };
    };
};
