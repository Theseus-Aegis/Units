// Units - Royal Army Corps of Sahrani
class CUP_I_RACS_Soldier: CUP_I_RACS_Desert_Soldier_02 {
    magazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class CUP_I_RACS_Soldier_LAT: CUP_I_RACS_Desert_Soldier_01 {
    magazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell"), "CUP_M72A6_M"};
    respawnMagazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell"), "CUP_M72A6_M"};
};
class CUP_I_RACS_Soldier_Light: CUP_I_RACS_Soldier {
    magazines[] = {mag_4("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_4("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class CUP_I_RACS_Officer: CUP_I_RACS_Desert_Soldier_02 {
    magazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class CUP_I_RACS_Medic: CUP_I_RACS_Desert_Soldier_02 {
    magazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class CUP_I_RACS_SL: CUP_I_RACS_Desert_Soldier_01 {
    magazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_6("TACU_1Rnd_HE_Grenade_shell")};
    respawnMagazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_6("TACU_1Rnd_HE_Grenade_shell")};
};
class CUP_I_RACS_GL: CUP_I_RACS_Desert_Soldier_01 {
    magazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_6("TACU_1Rnd_HE_Grenade_shell")};
    respawnMagazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_6("TACU_1Rnd_HE_Grenade_shell")};
};
class CUP_I_RACS_M: CUP_I_RACS_Desert_Soldier_01 {
    magazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class CUP_I_RACS_AR: CUP_I_RACS_Desert_Soldier_02 {
    magazines[] = {mag_2("TACU_Magazine_200Rnd_556_Pouch"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_2("TACU_Magazine_200Rnd_556_Pouch"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class CUP_I_RACS_MMG: CUP_I_RACS_Desert_Soldier_02 {
    magazines[] = {mag_3("TACU_Magazine_100Rnd_762_M240"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade")};
    respawnMagazines[] = {mag_3("TACU_Magazine_100Rnd_762_M240"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade")};
};
class CUP_I_RACS_Soldier_AMG: CUP_I_RACS_Soldier {};

class CUP_I_RACS_Crew: CUP_I_RACS_Soldier_03 {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_MP5"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_MP5"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class CUP_I_RACS_Soldier_AA: CUP_I_RACS_Desert_Soldier_02 {
    magazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell"), "CUP_Stinger_M"};
    respawnMagazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell"), "CUP_Stinger_M"};
};
class CUP_I_RACS_Soldier_MAT: CUP_I_RACS_Desert_Soldier_01 {
    magazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell"), "CUP_MAAWS_HEAT_M"};
    respawnMagazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell"), "CUP_MAAWS_HEAT_M"};
};
class CUP_I_RACS_Soldier_AAT: CUP_I_RACS_Soldier {};

class CUP_I_RACS_Soldier_HAT: CUP_I_RACS_Desert_Soldier_01 {
    magazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell"), "CUP_Dragon_EP1_M"};
    respawnMagazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell"), "CUP_Dragon_EP1_M"};
};
class CUP_I_RACS_Sniper: CUP_I_RACS_Desert_Soldier_02 {
    magazines[] = {mag_5("CUP_5Rnd_762x51_M24"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell"), mag_2("TACU_Magazine_17Rnd_Walther")};
    respawnMagazines[] = {mag_5("CUP_5Rnd_762x51_M24"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell"), mag_2("TACU_Magazine_17Rnd_Walther")};
};
class CUP_I_RACS_Engineer: CUP_I_RACS_Desert_Soldier_01 {
    magazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class CUP_I_RACS_Pilot: CUP_I_RACS_Soldier_03 {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_MP5"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_MP5"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class CUP_I_RACS_RoyalCommando: CUP_I_RACS_Desert_Soldier_03 {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_MP5"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_MP5"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class CUP_I_RACS_RoyalGuard: CUP_I_RACS_Desert_Soldier_03 {
    magazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_8("TACU_Magazine_30Rnd_STANAG"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class CUP_I_RACS_RoyalMarksman: CUP_I_RACS_Desert_Soldier_03 {
    magazines[] = {mag_8("TACU_Magazine_30Rnd_556_G36"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_8("TACU_Magazine_30Rnd_556_G36"), mag_2("TACU_Magazine_17Rnd_Walther"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};

class CUP_I_RACS_Soldier_Urban: CUP_I_RACS_Soldier {};
class CUP_I_RACS_Soldier_LAT_Urban: CUP_I_RACS_Soldier_LAT {};
class CUP_I_RACS_Soldier_Light_Urban: CUP_I_RACS_Soldier_Light {};
class CUP_I_RACS_Officer_Urban: CUP_I_RACS_Officer {};
class CUP_I_RACS_Medic_Urban: CUP_I_RACS_Medic {};
class CUP_I_RACS_SL_Urban: CUP_I_RACS_SL {};
class CUP_I_RACS_GL_Urban: CUP_I_RACS_GL {};
class CUP_I_RACS_M_Urban: CUP_I_RACS_M {};
class CUP_I_RACS_AR_Urban: CUP_I_RACS_AR {};
class CUP_I_RACS_MMG_Urban: CUP_I_RACS_MMG {};
class CUP_I_RACS_Soldier_AMG_Urban: CUP_I_RACS_Soldier_AMG {};
class CUP_I_RACS_Soldier_AA_Urban: CUP_I_RACS_Soldier_AA {};
class CUP_I_RACS_Soldier_MAT_Urban: CUP_I_RACS_Soldier_MAT {};
class CUP_I_RACS_Soldier_AAT_Urban: CUP_I_RACS_Soldier_AAT {};
class CUP_I_RACS_Soldier_HAT_Urban: CUP_I_RACS_Soldier_HAT {};
class CUP_I_RACS_Sniper_Urban: CUP_I_RACS_Sniper {};
class CUP_I_RACS_Engineer_Urban: CUP_I_RACS_Engineer {};

class CUP_I_RACS_Soldier_wdl: CUP_I_RACS_Soldier {};
class CUP_I_RACS_Soldier_LAT_wdl: CUP_I_RACS_Soldier_LAT {};
class CUP_I_RACS_Soldier_Light_wdl: CUP_I_RACS_Soldier_Light {};
class CUP_I_RACS_Officer_wdl: CUP_I_RACS_Officer {};
class CUP_I_RACS_Medic_wdl: CUP_I_RACS_Medic {};
class CUP_I_RACS_SL_wdl: CUP_I_RACS_SL {};
class CUP_I_RACS_GL_wdl: CUP_I_RACS_GL {};
class CUP_I_RACS_M_wdl: CUP_I_RACS_M {};
class CUP_I_RACS_AR_wdl: CUP_I_RACS_AR {};
class CUP_I_RACS_MMG_wdl: CUP_I_RACS_MMG {};
class CUP_I_RACS_Soldier_AMG_wdl: CUP_I_RACS_Soldier_AMG {};
class CUP_I_RACS_Soldier_AA_wdl: CUP_I_RACS_Soldier_AA {};
class CUP_I_RACS_Soldier_MAT_wdl: CUP_I_RACS_Soldier_MAT {};
class CUP_I_RACS_Soldier_AAT_wdl: CUP_I_RACS_Soldier_AAT {};
class CUP_I_RACS_Soldier_HAT_wdl: CUP_I_RACS_Soldier_HAT {};
class CUP_I_RACS_Sniper_wdl: CUP_I_RACS_Sniper {};
class CUP_I_RACS_Engineer_wdl: CUP_I_RACS_Engineer {};
class CUP_I_RACS_Soldier_Mech: CUP_I_RACS_Soldier {};
class CUP_I_RACS_Soldier_LAT_Mech: CUP_I_RACS_Soldier_LAT {};
class CUP_I_RACS_Soldier_Light_Mech: CUP_I_RACS_Soldier_Light {};
class CUP_I_RACS_Officer_Mech: CUP_I_RACS_Officer {};
class CUP_I_RACS_Medic_Mech: CUP_I_RACS_Medic {};
class CUP_I_RACS_SL_Mech: CUP_I_RACS_SL {};
class CUP_I_RACS_GL_Mech: CUP_I_RACS_GL {};
class CUP_I_RACS_M_Mech: CUP_I_RACS_M {};
class CUP_I_RACS_AR_Mech: CUP_I_RACS_AR {};
class CUP_I_RACS_MMG_Mech: CUP_I_RACS_MMG {};
class CUP_I_RACS_Soldier_AMG_Mech: CUP_I_RACS_Soldier_AMG {};
class CUP_I_RACS_Soldier_AA_Mech: CUP_I_RACS_Soldier_AA {};
class CUP_I_RACS_Soldier_MAT_Mech: CUP_I_RACS_Soldier_MAT {};
class CUP_I_RACS_Soldier_AAT_Mech: CUP_I_RACS_Soldier_AAT {};
class CUP_I_RACS_Soldier_HAT_Mech: CUP_I_RACS_Soldier_HAT {};
class CUP_I_RACS_Sniper_Mech: CUP_I_RACS_Sniper {};
class CUP_I_RACS_Engineer_Mech: CUP_I_RACS_Engineer {};
