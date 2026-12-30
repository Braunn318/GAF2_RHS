// OFCRA groups, merged into the existing GAF2 categories (addons\units\CfgGroups_Mechanized.hpp / _Motorized.hpp).
#define U(n,veh,rnk,x,y) class Unit##n { side = SIDE_TAG; vehicle = VEH(veh); rank = rnk; position[] = {x,y,0}; }

class Mechanized {
    // same infantry as "Mechanized Squad (1xPuma)"
    class CLASS_GROUP(MechInfSquadXA300_M2) {
        name = "Mechanized Squad (1xXA-300 M2)";
        side = SIDE_TAG;
        faction = FACTION_ID;
        icon = "\A3\ui_f\data\map\markers\nato\b_mech_inf.paa";
        U(0,XA300_M2,"LIEUTENANT",0,0);
        U(1,Squadleader,"SERGEANT",5,-5);
        U(2,Grenadier_G27,"PRIVATE",-5,-5);
        U(3,RiflemanAT_PzF3,"CORPORAL",10,-10);
        U(4,Marksman,"PRIVATE",-10,-10);
        U(5,MachineGunner_MG4,"CORPORAL",15,-15);
        U(6,CLS,"PRIVATE",-15,-15);
    };
};

// same infantry as "Motorized Team" (MotInf_Team)
#define WOLF_TEAM(key,vehname) \
    class CLASS_GROUP(MotInf_Team_##key) { \
        name = QUOTE(Motorized Team (vehname)); \
        side = SIDE_TAG; \
        faction = FACTION_ID; \
        icon = "\A3\ui_f\data\map\markers\nato\b_motor_inf.paa"; \
        U(0,key,"SERGEANT",0,0); \
        U(1,MachineGunner_MG4,"CORPORAL",5,-5); \
        U(2,RiflemanAT_RGW90,"PRIVATE",-5,-5); \
    }

class Motorized_MTP {
    WOLF_TEAM(Wolf_M2,Wolf M2);
    WOLF_TEAM(Wolf_Soft,Wolf Soft Top);

    // IFAV (M2) with its own crew: Teamleader (driver), Rifleman (co-driver), Grenadier (gunner)
    class CLASS_GROUP(MotInf_IFAV_M2) {
        name = "IFAV Team (M2)";
        side = SIDE_TAG;
        faction = FACTION_ID;
        icon = "\A3\ui_f\data\map\markers\nato\b_motor_inf.paa";
        U(0,IFAV_M2_Team,"SERGEANT",0,0);
    };
};

#undef WOLF_TEAM
#undef U
