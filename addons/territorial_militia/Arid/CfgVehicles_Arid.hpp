class TACU_Territorial_Militia_U_O_Rifleman_Arid: TACU_Main_U_OPFOR_Soldier_Base {
    author = "Mike";
    editorSubcategory = "TACU_Territorial_Militia_EdSubCat_Arid";
    displayName = "Rifleman 01";
    faction = "TACU_Territorial_Militia_O";
    genericNames = "TACU_RussianNames";
    icon = "iconMan";
    identityTypes[] = {"LanguageRUS_F", "Head_Asian", "Head_Euro", "Head_Russian"};
    role = "Rifleman";
    scope = 2;
    scopeCurator = 2;
    uniformClass = "CUP_U_O_SLA_Desert";
    linkedItems[] = {
        DEFAULT_ITEMS_RADIO,
        "CUP_V_RUS_Smersh_New_Full",
        "CUP_H_C_Ushanka_03"
    };
    respawnLinkedItems[] = {
        DEFAULT_ITEMS_RADIO,
        "CUP_V_RUS_Smersh_New_Full",
        "CUP_H_C_Ushanka_03"
    };
    weapons[] = {
        "TACU_Territorial_Militia_AKS_OKP7",
        "Throw", "Put"
    };
    respawnWeapons[] = {
        "TACU_Territorial_Militia_AKS_OKP7",
        "Throw", "Put"
    };
    magazines[] = {
        mag_12("TACU_Magazine_30Rnd_545_AK"),
        mag_2("TACU_HandGrenade"),
        mag_2("TACU_SmokeShell")
    };
    respawnMagazines[] = {
        mag_12("TACU_Magazine_30Rnd_545_AK"),
        mag_2("TACU_HandGrenade"),
        mag_2("TACU_SmokeShell")
    };
    headgearList[] = {
        "CUP_H_C_Ushanka_02", 0.5,
        "CUP_H_C_Ushanka_03", 0.5
    };
    EDITORPREVIEW(TACU_Territorial_Militia_U_O_Rifleman_Arid);
};
class TACU_Territorial_Militia_U_O_Rifleman02_Arid: TACU_Territorial_Militia_U_O_Rifleman_Arid {
    displayName = "Rifleman 02";
    weapons[] = {
        "TACU_Territorial_Militia_AKMN_Kobra",
        "Throw", "Put"
    };
    respawnWeapons[] = {
        "TACU_Territorial_Militia_AKMN_Kobra",
        "Throw", "Put"
    };
    magazines[] = {
        mag_8("TACU_Magazine_30Rnd_762_AK"),
        mag_2("TACU_HandGrenade"),
        mag_2("TACU_SmokeShell")
    };
    respawnMagazines[] = {
        mag_8("TACU_Magazine_30Rnd_762_AK"),
        mag_2("TACU_HandGrenade"),
        mag_2("TACU_SmokeShell")
    };
    EDITORPREVIEW(TACU_Territorial_Militia_U_O_Rifleman02_Arid);
};
class TACU_Territorial_Militia_U_O_AT_Arid: TACU_Territorial_Militia_U_O_Rifleman_Arid {
    backpack = "TACU_Territorial_Militia_RPGPack";
    displayName = "Rifleman (AT)";
    icon = "iconManAT";
    role = "MissileSpecialist";
    weapons[] = {
        "launch_RPG7_F",
        "TACU_Territorial_Militia_AKMN_Kobra",
        "Throw", "Put"
    };
    respawnWeapons[] = {
        "launch_RPG7_F",
        "TACU_Territorial_Militia_AKMN_Kobra",
        "Throw", "Put"
    };
    magazines[] = {
        "RPG7_F",
        mag_8("TACU_Magazine_30Rnd_762_AK"),
        mag_2("TACU_HandGrenade"),
        mag_2("TACU_SmokeShell")
    };
    respawnMagazines[] = {
        "RPG7_F",
        mag_8("TACU_Magazine_30Rnd_762_AK"),
        mag_2("TACU_HandGrenade"),
        mag_2("TACU_SmokeShell")
    };
    EDITORPREVIEW(TACU_Territorial_Militia_U_O_AT_Arid);
};
class TACU_Territorial_Militia_U_O_Autorifleman_Arid: TACU_Territorial_Militia_U_O_Rifleman_Arid {
    backpack = "TACU_Territorial_Militia_MG_AlicePack";
    displayName = "Autorifleman";
    icon = "iconManMG";
    role = "MachineGunner";
    weapons[] = {
        "TACU_Territorial_Militia_RPK74_Kobra",
        "Throw", "Put"
    };
    respawnWeapons[] = {
        "TACU_Territorial_Militia_RPK74_Kobra",
        "Throw", "Put"
    };
    magazines[] = {
        "TACU_Magazine_45Rnd_545_AK",
        mag_2("TACU_HandGrenade"),
        mag_2("TACU_SmokeShell")
    };
    respawnMagazines[] = {
        "TACU_Magazine_45Rnd_545_AK",
        mag_2("TACU_HandGrenade"),
        mag_2("TACU_SmokeShell")
    };
    EDITORPREVIEW(TACU_Territorial_Militia_U_O_Autorifleman_Arid);
};
class TACU_Territorial_Militia_U_O_Grenadier_Arid: TACU_Territorial_Militia_U_O_Rifleman_Arid {
    displayName = "Grenadier";
    role = "Grenadier";
    weapons[] = {
        "TACU_Territorial_Militia_AKS74_GL",
        "Throw", "Put"
    };
    respawnWeapons[] = {
        "TACU_Territorial_Militia_AKS74_GL",
        "Throw", "Put"
    };
    magazines[] = {
        mag_8("TACU_Magazine_30Rnd_545_AK"),
        mag_6("TACU_CUP_1Rnd_HE_GP25_M"),
        mag_2("TACU_HandGrenade"),
        mag_2("TACU_SmokeShell")
    };
    respawnMagazines[] = {
        mag_8("TACU_Magazine_30Rnd_545_AK"),
        mag_6("TACU_CUP_1Rnd_HE_GP25_M"),
        mag_2("TACU_HandGrenade"),
        mag_2("TACU_SmokeShell")
    };
    EDITORPREVIEW(TACU_Territorial_Militia_U_O_Grenadier_Arid);
};
class TACU_Territorial_Militia_U_O_Engineer_Arid: TACU_Territorial_Militia_U_O_Rifleman_Arid {
    backpack = "TACU_Territorial_Militia_Engineer_AlicePack";
    displayName = "Engineer";
    engineer = 1;
    icon = "iconManEngineer";
    role = "Sapper";
    uavHacker = 1;
    EDITORPREVIEW(TACU_Territorial_Militia_U_O_Engineer_Arid);
};
class TACU_Territorial_Militia_U_O_Medic_Arid: TACU_Territorial_Militia_U_O_Rifleman_Arid {
    attendant = 1;
    backpack = "TACU_Territorial_Militia_Medic_AlicePack";
    displayName = "Medic";
    icon = "iconManMedic";
    role = "CombatLifeSaver";
    EDITORPREVIEW(TACU_Territorial_Militia_U_O_Medic_Arid);
};
class TACU_Territorial_Militia_U_O_Demolitions_Arid: TACU_Territorial_Militia_U_O_Rifleman_Arid {
    backpack = "TACU_Territorial_Militia_Demolitions_AlicePack";
    canDeactivateMines = 1;
    displayName = "Demolitions";
    engineer = 1;
    icon = "iconManExplosive";
    role = "Sapper";
    uavHacker = 1;
    EDITORPREVIEW(TACU_Territorial_Militia_U_O_Demolitions_Arid);
};
class TACU_Territorial_Militia_U_O_Marksman_Arid: TACU_Territorial_Militia_U_O_Rifleman_Arid {
    displayName = "Marksman (VSS)";
    icon = "iconManRecon";
    role = "Marksman";
    weapons[] = {
        "CUP_srifle_VSSVintorez_pso",
        "Throw", "Put"
    };
    respawnWeapons[] = {
        "CUP_srifle_VSSVintorez_pso",
        "Throw", "Put"
    };
    magazines[] = {
        mag_7("CUP_20Rnd_9x39_SP5_VSS_M"),
        mag_2("TACU_HandGrenade"),
        mag_2("TACU_SmokeShell")
    };
    respawnMagazines[] = {
        mag_7("CUP_20Rnd_9x39_SP5_VSS_M"),
        mag_2("TACU_HandGrenade"),
        mag_2("TACU_SmokeShell")
    };
    EDITORPREVIEW(TACU_Territorial_Militia_U_O_Marksman_Arid);
};
class TACU_Territorial_Militia_U_O_Marksman02_Arid: TACU_Territorial_Militia_U_O_Marksman_Arid {
    displayName = "Marksman (SVD)";
    weapons[] = {
        "CUP_srifle_SVD_pso",
        "Throw", "Put"
    };
    respawnWeapons[] = {
        "CUP_srifle_SVD_pso",
        "Throw", "Put"
    };
    magazines[] = {
        mag_7("CUP_10Rnd_762x54_SVD_M"),
        mag_2("TACU_HandGrenade"),
        mag_2("TACU_SmokeShell")
    };
    respawnMagazines[] = {
        mag_7("CUP_10Rnd_762x54_SVD_M"),
        mag_2("TACU_HandGrenade"),
        mag_2("TACU_SmokeShell")
    };
    EDITORPREVIEW(TACU_Territorial_Militia_U_O_Marksman02_Arid);
};
class TACU_Territorial_Militia_U_O_SquadLeader_Arid: TACU_Territorial_Militia_U_O_Rifleman_Arid {
    displayName = "Squad Leader";
    icon = "iconManLeader";
    weapons[] = {
        "Binocular",
        "TACU_Territorial_Militia_AKS74_GL",
        "Throw", "Put"
    };
    respawnWeapons[] = {
        "Binocular",
        "TACU_Territorial_Militia_AKS74_GL",
        "Throw", "Put"
    };
    magazines[] = {
        mag_8("TACU_Magazine_30Rnd_545_AK"),
        mag_6("TACU_CUP_1Rnd_HE_GP25_M"),
        mag_2("TACU_HandGrenade"),
        mag_2("TACU_SmokeShell")
    };
    respawnMagazines[] = {
        mag_8("TACU_Magazine_30Rnd_545_AK"),
        mag_6("TACU_CUP_1Rnd_HE_GP25_M"),
        mag_2("TACU_HandGrenade"),
        mag_2("TACU_SmokeShell")
    };
    EDITORPREVIEW(TACU_Territorial_Militia_U_O_Marksman02_Arid);
};
class TACU_Territorial_Militia_U_O_TeamLeader_Arid: TACU_Territorial_Militia_U_O_Rifleman_Arid {
    displayName = "Team Leader";
    icon = "iconManLeader";
    weapons[] = {
        "Binocular",
        "TACU_Territorial_Militia_AKMN_Kobra",
        "Throw", "Put"
    };
    respawnWeapons[] = {
        "Binocular",
        "TACU_Territorial_Militia_AKMN_Kobra",
        "Throw", "Put"
    };
    magazines[] = {
        mag_8("TACU_Magazine_30Rnd_762_AK"),
        mag_2("TACU_HandGrenade"),
        mag_2("TACU_SmokeShell")
    };
    respawnMagazines[] = {
        mag_8("TACU_Magazine_30Rnd_762_AK"),
        mag_2("TACU_HandGrenade"),
        mag_2("TACU_SmokeShell")
    };
    EDITORPREVIEW(TACU_Territorial_Militia_U_O_TeamLeader_Arid);
};
class TACU_Territorial_Militia_U_O_Crewman_Arid: TACU_Territorial_Militia_U_O_Rifleman_Arid {
    displayName = "Crewman";
};
class TACU_Territorial_Militia_U_O_Pilot_Arid: TACU_Territorial_Militia_U_O_Rifleman_Arid {
    displayName = "Pilot";
    uniformClass = "CUP_U_I_RACS_PilotOverall";
    linkedItems[] = {DEFAULT_ITEMS_RADIO, "CUP_H_RUS_ZSH_Shield_Down"};
    respawnLinkedItems[] = {DEFAULT_ITEMS_RADIO, "CUP_H_RUS_ZSH_Shield_Down"};
    weapons[] = {"CUP_smg_vityaz", "Throw", "Put"};
    respawnWeapons[] = {"CUP_smg_vityaz", "Throw", "Put"};
    magazines[] = {mag_2("CUP_30Rnd_9x19AP_Vityaz"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_2("CUP_30Rnd_9x19AP_Vityaz"), mag_2("TACU_SmokeShell")};
    headgearList[] = {};
    EDITORPREVIEW(TACU_Territorial_Militia_U_O_Pilot_Arid);
};
