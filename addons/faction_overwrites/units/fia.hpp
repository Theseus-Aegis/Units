// Units - FIA (Blufor/Opfor inherit from here)
class I_G_Soldier_base_F: SoldierGB {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class I_G_Soldier_F: I_G_Soldier_base_F {};

class I_G_Soldier_lite_F: I_G_Soldier_base_F {
    magazines[] = {mag_4("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_4("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
};

class I_G_Soldier_SL_F: I_G_Soldier_base_F {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_Magazine_8Rnd_1911"), mag_2("TACU_HandGrenade"), mag_4("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_Magazine_8Rnd_1911"), mag_2("TACU_HandGrenade"), mag_4("TACU_SmokeShell")};
};

class I_G_Soldier_TL_F: I_G_Soldier_base_F {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_Magazine_8Rnd_1911"), mag_2("TACU_HandGrenade"), mag_3("TACU_1Rnd_HE_Grenade_shell"), mag_2("TACU_SmokeShell"), mag_4("TACU_1Rnd_Smoke_Grenade_shell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_Magazine_8Rnd_1911"), mag_2("TACU_HandGrenade"), mag_3("TACU_1Rnd_HE_Grenade_shell"), mag_2("TACU_SmokeShell"), mag_4("TACU_1Rnd_Smoke_Grenade_shell")};
};

class I_G_Soldier_AR_F: I_G_Soldier_base_F {
    magazines[] = {mag_3("TACU_Magazine_200Rnd_65_Box"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_3("TACU_Magazine_200Rnd_65_Box"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
};

class I_G_medic_F: I_G_Soldier_base_F {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_Magazine_8Rnd_1911"), "TACU_MiniGrenade", mag_4("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_Magazine_8Rnd_1911"), "TACU_MiniGrenade", mag_4("TACU_SmokeShell")};
};

class I_G_engineer_F: I_G_Soldier_base_F {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_STANAG"), mag_4("TACU_SmokeShell"), "TACU_MiniGrenade"};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_STANAG"), mag_4("TACU_SmokeShell"), "TACU_MiniGrenade"};
};

class I_G_Soldier_exp_F: I_G_Soldier_base_F {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_STANAG"), mag_3("APERSMine_Range_Mag"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_STANAG"), mag_3("APERSMine_Range_Mag"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};

class I_G_Soldier_GL_F: I_G_Soldier_base_F {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_HandGrenade"), mag_2("TACU_MiniGrenade"), mag_3("TACU_1Rnd_HE_Grenade_shell"), mag_2("TACU_SmokeShell"), mag_4("TACU_1Rnd_Smoke_Grenade_shell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_HandGrenade"), mag_2("TACU_MiniGrenade"), mag_3("TACU_1Rnd_HE_Grenade_shell"), mag_2("TACU_SmokeShell"), mag_4("TACU_1Rnd_Smoke_Grenade_shell")};
};

class I_G_Soldier_M_F: I_G_Soldier_base_F {
    magazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};

class I_G_Soldier_LAT_F: I_G_Soldier_base_F {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_SmokeShell"), "RPG32_F"};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_SmokeShell"), "RPG32_F"};
};

class I_G_Soldier_A_F: I_G_Soldier_base_F {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};

class I_G_officer_F: I_G_Soldier_base_F {
    magazines[] = {mag_4("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_Magazine_8Rnd_1911"), mag_4("TACU_SmokeShell")};
    respawnMagazines[] = {mag_4("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_Magazine_8Rnd_1911"), mag_4("TACU_SmokeShell")};
};

class I_G_Sharpshooter_F: I_G_Soldier_base_F {
    magazines[] = {mag_8("TACU_Magazine_20Rnd_M1A"), "TACU_HandGrenade", mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_8("TACU_Magazine_20Rnd_M1A"), "TACU_HandGrenade", mag_2("TACU_SmokeShell")};
};

class I_G_Soldier_LAT2_F: I_G_Soldier_base_F {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_SmokeShell"), "MRAWS_HEAT_F"};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_SmokeShell"), "MRAWS_HEAT_F"};
};

