// Units - Police (Counter Terrorism)
class TACU_Police_U_B_CT_Rifleman: TACU_Main_U_BLUFOR_Soldier_Base {
    author = "Emythiel";
    displayName = "Rifleman";
    faction = "TACU_Police_B";
    editorSubcategory = "TACU_Police_EdSubCat_B_CT";
    scope = 2;
    scopeCurator = 2;
    uniformClass = "TACU_Police_Uniform_Combat_Blue";
    items[] = {"NVGoggles_OPFOR"};
    respawnItems[] = {"NVGoggles_OPFOR"};
    linkedItems[] = {
        DEFAULT_ITEMS_RADIO,
        "TACU_Police_Helmet_PASGT_Neck_PoliceBlack",
        "G_Bandanna_shades",
        "TACU_Police_Vest_HeavyPlateCarrier_PoliceBlue"
    };
    respawnLinkedItems[] = {
        DEFAULT_ITEMS_RADIO,
        "TACU_Police_Helmet_PASGT_Neck_PoliceBlack",
        "G_Bandanna_shades",
        "TACU_Police_Vest_HeavyPlateCarrier_PoliceBlue"
    };
    weapons[] = {
        "TACU_Police_W_HK416_CQB",
        "hgun_P07_blk_F",
        "Throw", "Put"
    };
    respawnWeapons[] = {
        "TACU_Police_W_HK416_CQB",
        "hgun_P07_blk_F",
        "Throw", "Put"
    };
    magazines[] = {
        mag_10("TACU_Magazine_30Rnd_STANAG"),
        mag_3("TACU_Magazine_17Rnd_Walther"),
        "TACU_HandGrenade",
        "TACU_SmokeShell"
    };
    respawnMagazines[] = {
        mag_10("TACU_Magazine_30Rnd_STANAG"),
        mag_3("TACU_Magazine_17Rnd_Walther"),
        "TACU_HandGrenade",
        "TACU_SmokeShell"
    };
    headgearList[] = {"TACU_Police_Helmet_PASGT_Neck_PoliceBlack", 1};
    CBA_facewearList[] = {"G_Bandanna_shades", 0.8, "G_Bandanna_sport", 0.2};
    EDITORPREVIEW(TACU_Police_U_B_CT_Rifleman);
};

class TACU_Police_U_B_CT_Breacher: TACU_Police_U_B_CT_Rifleman {
    displayName = "Breacher";
    weapons[] = {
        "CUP_sgun_M1014_solidstock",
        "hgun_P07_blk_F",
        "Throw", "Put"
    };
    respawnWeapons[] = {
        "CUP_sgun_M1014_solidstock",
        "hgun_P07_blk_F",
        "Throw", "Put"
    };
    magazines[] = {
        mag_12("CUP_8Rnd_12Gauge_Pellets_No00_Buck"),
        mag_3("TACU_Magazine_17Rnd_Walther"),
        "TACU_HandGrenade",
        "TACU_SmokeShell"
    };
    respawnMagazines[] = {
        mag_12("CUP_8Rnd_12Gauge_Pellets_No00_Buck"),
        mag_3("TACU_Magazine_17Rnd_Walther"),
        "TACU_HandGrenade",
        "TACU_SmokeShell"
    };
    EDITORPREVIEW(TACU_Police_U_B_CT_Breacher);
};

class TACU_Police_U_B_CT_Marksman: TACU_Police_U_B_CT_Rifleman {
    displayName = "Marksman";
    weapons[] = {
        "TACU_Police_W_HK417_DMR",
        "hgun_P07_blk_F",
        "Throw", "Put"
    };
    respawnWeapons[] = {
        "TACU_Police_W_HK417_DMR",
        "hgun_P07_blk_F",
        "Throw", "Put"
    };
    magazines[] = {mag_10("TACU_Magazine_20Rnd_M1A"), mag_3("TACU_Magazine_17Rnd_Walther")};
    respawnMagazines[] = {mag_10("TACU_Magazine_20Rnd_M1A"), mag_3("TACU_Magazine_17Rnd_Walther")};
    EDITORPREVIEW(TACU_Police_U_B_CT_Marksman);
};

class TACU_Police_U_B_CT_RiotControl: TACU_Police_U_B_CT_Rifleman {
    displayName = "Riot Control";
    scope = 2;
    scopeCurator = 2;
    weapons[] = {"CUP_hgun_BallisticShield_Armed_M9", "Throw", "Put"};
    respawnWeapons[] = {"CUP_hgun_BallisticShield_Armed_M9", "Throw", "Put"};
    magazines[] = {
        mag_12("TACU_Magazine_15Rnd_M9"),
        mag_2("TACU_HandGrenade"),
        mag_2("TACU_SmokeShell")
    };
    respawnMagazines[] = {
        mag_12("TACU_Magazine_15Rnd_M9"),
        mag_2("TACU_HandGrenade"),
        mag_2("TACU_SmokeShell")
    };
    EDITORPREVIEW(TACU_Police_U_B_CT_RiotControl);
};

// Units - Police (Enforcers)
class TACU_Police_U_B_Enforcer_Rifleman: TACU_Main_U_BLUFOR_Soldier_Base {
    author = "Emythiel";
    displayName = "Rifleman";
    faction = "TACU_Police_B";
    editorSubcategory = "TACU_Police_EdSubCat_B_Enforcer";
    scope = 2;
    scopeCurator = 2;
    uniformClass = "TACU_Police_Uniform_Combat_Blue";
    linkedItems[] = {
        DEFAULT_ITEMS_RADIO,
        "H_Cap_police",
        "G_Aviator",
        "TACU_Police_Vest_PlateCarrier_PoliceBlue"
    };
    respawnLinkedItems[] = {
        DEFAULT_ITEMS_RADIO,
        "H_Cap_police",
        "G_Aviator",
        "TACU_Police_Vest_PlateCarrier_PoliceBlue"
    };
    weapons[] = {
        "arifle_SPAR_01_blk_F",
        "hgun_P07_blk_F",
        "Throw", "Put"
    };
    respawnWeapons[] = {
        "arifle_SPAR_01_blk_F",
        "hgun_P07_blk_F",
        "Throw", "Put"
    };
    magazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_3("TACU_Magazine_17Rnd_Walther")};
    respawnMagazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_3("TACU_Magazine_17Rnd_Walther")};
    headgearList[] = {"H_Cap_police", 0.60, "H_MilCap_blue", 0.50};
    CBA_facewearList[] = {"", 0.5, "G_Aviator", 0.5};
    EDITORPREVIEW(TACU_Police_U_B_Enforcer_Rifleman);
};

class TACU_Police_U_B_Enforcer_SMG_1: TACU_Police_U_B_Enforcer_Rifleman {
    displayName = "SMG (MP5)";
    weapons[] = {
        "SMG_05_F",
        "hgun_P07_blk_F",
        "Throw", "Put"
    };
    respawnWeapons[] = {
        "SMG_05_F",
        "hgun_P07_blk_F",
        "Throw", "Put"
    };
    magazines[] = {mag_6("TACU_Magazine_30Rnd_SMG"), mag_3("TACU_Magazine_17Rnd_Walther")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_SMG"), mag_3("TACU_Magazine_17Rnd_Walther")};
    EDITORPREVIEW(TACU_Police_U_B_Enforcer_SMG_1);
};

class TACU_Police_U_B_Enforcer_SMG_2: TACU_Police_U_B_Enforcer_Rifleman {
    displayName = "SMG (Vector)";
    weapons[] = {
        "SMG_01_F",
        "hgun_P07_blk_F",
        "Throw", "Put"
    };
    respawnWeapons[] = {
        "SMG_01_F",
        "hgun_P07_blk_F",
        "Throw", "Put"
    };
    magazines[] = {mag_12("TACU_Magazine_25Rnd_Vector"), mag_3("TACU_Magazine_17Rnd_Walther")};
    respawnMagazines[] = {mag_12("TACU_Magazine_25Rnd_Vector"), mag_3("TACU_Magazine_17Rnd_Walther")};
    EDITORPREVIEW(TACU_Police_U_B_Enforcer_SMG_2);
};

class TACU_Police_U_B_Enforcer_Breacher: TACU_Police_U_B_Enforcer_Rifleman {
    displayName = "Breacher";
    weapons[] = {
        "CUP_sgun_M1014_solidstock",
        "hgun_P07_blk_F",
        "Throw", "Put"
    };
    respawnWeapons[] = {
        "CUP_sgun_M1014_solidstock",
        "hgun_P07_blk_F",
        "Throw", "Put"
    };
    magazines[] = {mag_10("CUP_8Rnd_12Gauge_Pellets_No00_Buck"), mag_3("TACU_Magazine_17Rnd_Walther")};
    respawnMagazines[] = {mag_10("CUP_8Rnd_12Gauge_Pellets_No00_Buck"), mag_3("TACU_Magazine_17Rnd_Walther")};
    EDITORPREVIEW(TACU_Police_U_B_Enforcer_Breacher);
};
