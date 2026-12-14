// Units - Spetznaz
class O_R_Soldier_TL_F: O_R_Soldier_Base_F {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_6("TACU_1Rnd_HE_Grenade_shell"), mag_2("TACU_SmokeShell"), mag_4("TACU_1Rnd_Smoke_Grenade_shell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_6("TACU_1Rnd_HE_Grenade_shell"), mag_2("TACU_SmokeShell"), mag_4("TACU_1Rnd_Smoke_Grenade_shell")};
};
class O_R_Soldier_GL_F: O_R_Soldier_Base_F {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_6("TACU_1Rnd_HE_Grenade_shell"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell"), mag_4("TACU_1Rnd_Smoke_Grenade_shell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_6("TACU_1Rnd_HE_Grenade_shell"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell"), mag_4("TACU_1Rnd_Smoke_Grenade_shell")};
};
class O_R_soldier_exp_F: O_R_Soldier_Base_F {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_3("APERSMine_Range_Mag"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_3("APERSMine_Range_Mag"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class O_R_Soldier_AR_F: O_R_Soldier_Base_F {
    magazines[] = {mag_6("TACU_Magazine_75Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_75Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class O_R_soldier_M_F: O_R_Soldier_Base_F {
    magazines[] = {mag_10("10Rnd_127x54_Mag"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_10("10Rnd_127x54_Mag"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class O_R_medic_F: O_R_Soldier_Base_F {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_4("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_4("TACU_SmokeShell")};
};
class O_R_Soldier_LAT_F: O_R_Soldier_Base_F {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_SmokeShell"), "RPG32_F"};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_SmokeShell"), "RPG32_F"};
};
class O_R_JTAC_F: O_R_Soldier_Base_F {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class O_R_Soldier_recon_base: O_R_Soldier_Base_F {};

class O_R_recon_TL_F: O_R_Soldier_recon_base {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_6("TACU_1Rnd_HE_Grenade_shell"), mag_4("TACU_1Rnd_Smoke_Grenade_shell"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_6("TACU_1Rnd_HE_Grenade_shell"), mag_4("TACU_1Rnd_Smoke_Grenade_shell"), mag_2("TACU_SmokeShell")};
};
class O_R_recon_exp_F: O_R_Soldier_recon_base {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_3("APERSMine_Range_Mag"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_3("APERSMine_Range_Mag"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
};
class O_R_recon_AR_F: O_R_Soldier_recon_base {
    magazines[] = {mag_5("TACU_Magazine_75Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_5("TACU_Magazine_75Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
};
class O_R_recon_M_F: O_R_Soldier_recon_base {
    magazines[] = {mag_9("10Rnd_127x54_Mag"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_9("10Rnd_127x54_Mag"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
};
class O_R_recon_medic_F: O_R_Soldier_recon_base {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
};
class O_R_recon_GL_F: O_R_Soldier_recon_base {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell"), mag_2("TACU_HandGrenade"), mag_5("TACU_1Rnd_HE_Grenade_shell"), mag_4("TACU_1Rnd_Smoke_Grenade_shell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell"), mag_2("TACU_HandGrenade"), mag_5("TACU_1Rnd_HE_Grenade_shell"), mag_4("TACU_1Rnd_Smoke_Grenade_shell")};
};
class O_R_recon_LAT_F: O_R_Soldier_recon_base {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell"), "RPG32_F"};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell"), "RPG32_F"};
};
class O_R_recon_JTAC_F: O_R_Soldier_recon_base {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell"), "Laserbatteries"};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell"), "Laserbatteries"};
};
class O_R_Patrol_Soldier_TL_F: O_R_Soldier_TL_F {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_7("TACU_1Rnd_HE_Grenade_shell"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_7("TACU_1Rnd_HE_Grenade_shell"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
};
class O_R_Patrol_Soldier_AR_F: O_R_Soldier_AR_F {
    magazines[] = {mag_4("TACU_Magazine_75Rnd_762_AK"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_4("TACU_Magazine_75Rnd_762_AK"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
};
class O_R_Patrol_Soldier_AR2_F: O_R_Soldier_AR_F {
    magazines[] = {mag_4("TACU_Magazine_75Rnd_762_AK"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_4("TACU_Magazine_75Rnd_762_AK"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
};
class O_R_Patrol_Soldier_GL_F: O_R_Soldier_GL_F {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_7("TACU_1Rnd_HE_Grenade_shell"), mag_3("TACU_1Rnd_Smoke_Grenade_shell"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_7("TACU_1Rnd_HE_Grenade_shell"), mag_3("TACU_1Rnd_Smoke_Grenade_shell"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
};
class O_R_Patrol_Soldier_A_F: O_R_Soldier_Base_F {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
};
class O_R_Patrol_Soldier_M_F: O_R_soldier_M_F {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
};
class O_R_Patrol_Soldier_M2_F: O_R_soldier_M_F {
    magazines[] = {mag_7("10Rnd_127x54_Mag"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_7("10Rnd_127x54_Mag"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
};
class O_R_Patrol_Soldier_Medic: O_R_medic_F {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell")};
};
class O_R_Patrol_Soldier_Engineer_F: O_R_Soldier_Base_F {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell"), "LaserBatteries"};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), mag_2("TACU_SmokeShell"), "LaserBatteries"};
};
class O_R_Patrol_Soldier_LAT_F: O_R_Soldier_LAT_F {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), "TACU_SmokeShell", "RPG32_F"};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_762_AK"), mag_3("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_MiniGrenade"), "TACU_SmokeShell", "RPG32_F"};
};
