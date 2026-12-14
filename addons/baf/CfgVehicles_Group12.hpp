// Group 12 (Sahara Desert) - Essentially copies of the WS CTRG Units with minor updates
#define MACRO_GROUP_12_DEFAULT \
    faction = "TACU_BAF_B"; \
    editorSubcategory = "TACU_BAF_EdSubCat_B_Group_12"; \
    genericNames = "TACU_BritishNames"; \
    scope = 2; \
    scopeCurator = 2

class TACU_BAF_U_B_Desert_Scout: B_D_CTRG_Soldier_lxWS {
    MACRO_GROUP_12_DEFAULT;
    magazines[] = {mag_8("TACU_Magazine_35Rnd_R4"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_8("TACU_Magazine_35Rnd_R4"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class TACU_BAF_U_B_Desert_Demolitions: B_D_CTRG_Soldier_Exp_lxWS {
    MACRO_GROUP_12_DEFAULT;
    magazines[] = {mag_10("TACU_1Rnd_HE_Grenade_shell"), mag_4("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_10("TACU_1Rnd_HE_Grenade_shell"), mag_4("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_SmokeShell")};
};
class TACU_BAF_U_B_Desert_HeavyGunner: B_D_CTRG_Soldier_HG_lxWS {
    MACRO_GROUP_12_DEFAULT;
    magazines[] = {mag_4("TACU_Magazine_100Rnd_762_SA77"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_4("TACU_Magazine_100Rnd_762_SA77"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class TACU_BAF_U_B_Desert_JTAC: B_D_CTRG_Soldier_JTAC_lxWS {
    MACRO_GROUP_12_DEFAULT;
    magazines[] = {mag_8("TACU_Magazine_35Rnd_R4"), mag_4("TACU_1Rnd_HE_Grenade_shell"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_8("TACU_Magazine_35Rnd_R4"), mag_4("TACU_1Rnd_HE_Grenade_shell"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_SmokeShell")};
};
class TACU_BAF_U_B_Desert_Marksman: B_D_CTRG_Soldier_M_lxWS {
    MACRO_GROUP_12_DEFAULT;
    magazines[] = {mag_8("TACU_Magazine_20Rnd_M1A"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_8("TACU_Magazine_20Rnd_M1A"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class TACU_BAF_U_B_Desert_Medic: B_D_CTRG_Soldier_Medic_lxWS {
    MACRO_GROUP_12_DEFAULT;
    magazines[] = {mag_6("TACU_Magazine_35Rnd_R4"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_35Rnd_R4"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class TACU_BAF_U_B_Desert_LAT: B_D_CTRG_Soldier_LAT2_lxWS {
    displayName = "Rifleman (AT)";
    MACRO_GROUP_12_DEFAULT;
    magazines[] = {mag_6("TACU_Magazine_35Rnd_R4"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell"), "MRAWS_HEAT_F"};
    respawnMagazines[] = {mag_6("TACU_Magazine_35Rnd_R4"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell"), "MRAWS_HEAT_F"};
};
class TACU_BAF_U_B_Desert_Shotgun: B_D_CTRG_Soldier_SG_lxWS {
    MACRO_GROUP_12_DEFAULT;
    magazines[] = {mag_6("20Rnd_12Gauge_AA40_Pellets_Snake_lxWS"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("20Rnd_12Gauge_AA40_Pellets_Snake_lxWS"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class TACU_BAF_U_B_Desert_TL: B_D_CTRG_Soldier_TL_lxWS {
    MACRO_GROUP_12_DEFAULT;
    magazines[] = {mag_6("TACU_Magazine_35Rnd_R4"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_35Rnd_R4"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    linkedItems[] = {"V_PlateCarrierH_CTRG", "lxWS_H_turban_03_sand", "G_Combat_lxWS", DEFAULT_ITEMS_RADIO, "B_UavTerminal"};
    respawnLinkedItems[] = {"V_PlateCarrierH_CTRG", "lxWS_H_turban_03_sand", "G_Combat_lxWS", DEFAULT_ITEMS_RADIO, "B_UavTerminal"};
};
