// Units - Sahrani Liberation Army
class CUP_O_sla_Soldier: CUP_O_SLA_Soldier_02 {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade")};
};
class CUP_O_sla_Soldier_GL: CUP_O_SLA_Soldier_02 {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade"), mag_6("TACU_CUP_1Rnd_HE_GP25_M")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade"), mag_6("TACU_CUP_1Rnd_HE_GP25_M")};
};
class CUP_O_SLA_Soldier_Backpack: CUP_O_sla_Soldier {};
class CUP_O_sla_Soldier_AAT: CUP_O_sla_Soldier {};
class CUP_O_sla_Soldier_AMG: CUP_O_sla_Soldier {};

class CUP_O_sla_Soldier_LAT: CUP_O_SLA_Soldier_02 {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), "CUP_RPG18_M"};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), "CUP_RPG18_M"};
};
class CUP_O_sla_Soldier_AT: CUP_O_SLA_Soldier_02 {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), "CUP_PG7VL_M"};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), "CUP_PG7VL_M"};
};
class CUP_O_sla_Soldier_HAT: CUP_O_SLA_Soldier_02 {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), "CUP_AT13_M"};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), "CUP_AT13_M"};
};
class CUP_O_sla_Soldier_AA: CUP_O_SLA_Soldier_02 {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), "CUP_Igla_M"};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), "CUP_Igla_M"};
};
class CUP_O_sla_Engineer: CUP_O_SLA_Soldier_02 {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade")};
};
class CUP_O_sla_Soldier_MG: CUP_O_SLA_Soldier_02 {
    magazines[] = {mag_4("TACU_Magazine_150Rnd_Negev"), mag_2("TACU_HandGrenade")};
    RespawnMagazines[] = {mag_4("TACU_Magazine_150Rnd_Negev"), mag_2("TACU_HandGrenade")};
};

class CUP_O_sla_Soldier_AR: CUP_O_SLA_Soldier_02 {
    magazines[] = {mag_7("TACU_Magazine_60Rnd_545_AK"), mag_2("TACU_HandGrenade")};
    respawnMagazines[] = {mag_7("TACU_Magazine_60Rnd_545_AK"), mag_2("TACU_HandGrenade")};
};
class CUP_O_sla_Medic: CUP_O_SLA_Soldier_02 {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade")};
};
class CUP_O_sla_Soldier_SL: CUP_O_SLA_Soldier_02 {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class CUP_O_sla_Officer: CUP_O_SLA_Soldier_02 {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class CUP_O_SLA_Spotter: CUP_O_SLA_Soldier_02 {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class CUP_O_sla_Sniper: CUP_O_SLA_Soldier_02 {
    magazines[] = {mag_8("TACU_Magazine_10Rnd_VS121"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_8("TACU_Magazine_10Rnd_VS121"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class CUP_O_sla_Sniper_KSVK: CUP_O_sla_Sniper {
    magazines[] = {mag_8("CUP_5Rnd_127x108_KSVK_M"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_8("CUP_5Rnd_127x108_KSVK_M"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class CUP_O_SLA_Sniper_SVD_Night: CUP_O_sla_Sniper {
    magazines[] = {mag_8("TACU_Magazine_10Rnd_VS121"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_8("TACU_Magazine_10Rnd_VS121"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell")};
};
class CUP_O_sla_Soldier_AKS_Night: CUP_O_sla_Soldier {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade")};
};
class CUP_O_sla_Soldier_AKS_74_GOSHAWK: CUP_O_sla_Soldier {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade")};
};
class CUP_O_sla_Crew: CUP_O_SLA_Soldier_Overalls_Tank {
    magazines[] = {mag_4("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade")};
    respawnMagazines[] = {mag_4("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade")};
};
class CUP_O_sla_Pilot: CUP_O_SLA_Soldier_Overalls_Pilot {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_SmokeShell")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_SmokeShell")};
};
class CUP_O_sla_Commander: CUP_O_SLA_Soldier_01 {};

class CUP_O_sla_SpecOps: CUP_O_SLA_Soldier_02 {
    magazines[] = {mag_8("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell"), mag_4("TACU_CUP_1Rnd_HE_GP25_M"), mag_4("TACU_Magazine_10Rnd_Makarov")};
    respawnMagazines[] = {mag_8("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell"), mag_4("TACU_CUP_1Rnd_HE_GP25_M"), mag_4("TACU_Magazine_10Rnd_Makarov")};
};
class CUP_O_sla_SpecOps_TL: CUP_O_sla_SpecOps {
    magazines[] = {mag_8("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell"), mag_4("TACU_Magazine_10Rnd_Makarov")};
    respawnMagazines[] = {mag_8("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell"), mag_4("TACU_Magazine_10Rnd_Makarov")};
};
class CUP_O_sla_SpecOps_LAT: CUP_O_sla_SpecOps {
    magazines[] = {mag_8("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell"), mag_4("TACU_Magazine_10Rnd_Makarov"), "CUP_RPG18_M"};
    respawnMagazines[] = {mag_8("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell"), mag_4("TACU_Magazine_10Rnd_Makarov"), "CUP_RPG18_M"};
};
class CUP_O_sla_SpecOps_MG: CUP_O_sla_SpecOps {
    magazines[] = {mag_4("TACU_Magazine_150Rnd_Negev"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell"), mag_4("TACU_Magazine_10Rnd_Makarov")};
};
class CUP_O_sla_SpecOps_Demo: CUP_O_sla_SpecOps {
    magazines[] = {mag_8("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell"), mag_4("TACU_Magazine_10Rnd_Makarov"), mag_3("SatchelCharge_Remote_Mag")};
    respawnMagazines[] = {mag_8("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade"), mag_2("TACU_SmokeShell"), mag_4("TACU_Magazine_10Rnd_Makarov"), mag_3("SatchelCharge_Remote_Mag")};
};
class CUP_O_sla_Soldier_militia: CUP_O_sla_Soldier {};
class CUP_O_sla_Soldier_GL_militia: CUP_O_sla_Soldier_GL {};
class CUP_O_SLA_Soldier_Backpack_militia: CUP_O_SLA_Soldier_Backpack {};
class CUP_O_sla_Soldier_AAT_militia: CUP_O_sla_Soldier_AAT {};
class CUP_O_sla_Soldier_AMG_militia: CUP_O_sla_Soldier_AMG {};
class CUP_O_sla_Soldier_LAT_militia: CUP_O_sla_Soldier_LAT {};
class CUP_O_sla_Soldier_AT_militia: CUP_O_sla_Soldier_AT {};
class CUP_O_sla_Soldier_AA_militia: CUP_O_sla_Soldier_AA {};
class CUP_O_sla_Engineer_militia: CUP_O_sla_Engineer {};
class CUP_O_sla_Soldier_MG_militia: CUP_O_sla_Soldier_MG {};
class CUP_O_sla_Soldier_AR_militia: CUP_O_sla_Soldier_AR {};
class CUP_O_sla_Medic_militia: CUP_O_sla_Medic {};
class CUP_O_sla_Soldier_SL_militia: CUP_O_sla_Soldier_SL {};
class CUP_O_sla_Officer_militia: CUP_O_sla_Officer {};
class CUP_O_sla_Soldier_urban: CUP_O_sla_Soldier {};
class CUP_O_sla_Soldier_GL_urban: CUP_O_sla_Soldier_GL {};
class CUP_O_SLA_Soldier_Backpack_urban: CUP_O_SLA_Soldier_Backpack {};
class CUP_O_sla_Soldier_AAT_urban: CUP_O_sla_Soldier_AAT {};
class CUP_O_sla_Soldier_AMG_urban: CUP_O_sla_Soldier {};
class CUP_O_sla_Soldier_LAT_urban: CUP_O_sla_Soldier_LAT {};
class CUP_O_sla_Soldier_AT_urban: CUP_O_sla_Soldier_AT {};
class CUP_O_sla_Soldier_HAT_urban: CUP_O_sla_Soldier_HAT {};
class CUP_O_sla_Soldier_AA_urban: CUP_O_sla_Soldier_AA {};
class CUP_O_sla_Engineer_urban: CUP_O_sla_Engineer {};
class CUP_O_sla_Soldier_MG_urban: CUP_O_sla_Soldier_MG {};
class CUP_O_sla_Soldier_AR_urban: CUP_O_sla_Soldier_AR {};
class CUP_O_sla_Medic_urban: CUP_O_sla_Medic {};
class CUP_O_sla_Soldier_SL_urban: CUP_O_sla_Soldier_SL {};
class CUP_O_sla_Officer_urban: CUP_O_sla_Officer {};
class CUP_O_SLA_Spotter_urban: CUP_O_SLA_Spotter {};
class CUP_O_sla_Sniper_urban: CUP_O_sla_Sniper {};
class CUP_O_sla_Sniper_KSVK_urban: CUP_O_sla_Sniper_KSVK {};
class CUP_O_SLA_Sniper_SVD_Night_urban: CUP_O_SLA_Sniper_SVD_Night {};
class CUP_O_sla_Soldier_AKS_Night_urban: CUP_O_sla_Soldier_AKS_Night {};
class CUP_O_sla_Soldier_AKS_74_GOSHAWK_urban: CUP_O_sla_Soldier_AKS_74_GOSHAWK {};
class CUP_O_sla_Commander_urban: CUP_O_sla_Commander {};

class CUP_O_sla_soldier_desert: CUP_O_sla_Soldier {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade")};
};
class CUP_O_sla_Soldier_GL_desert: CUP_O_sla_Soldier_GL {};
class CUP_O_SLA_Soldier_Backpack_desert: CUP_O_SLA_Soldier_Backpack {};
class CUP_O_sla_Soldier_AAT_desert: CUP_O_sla_Soldier_AAT {};
class CUP_O_sla_Soldier_AMG_desert: CUP_O_sla_Soldier_AMG {};
class CUP_O_sla_Soldier_LAT_desert: CUP_O_sla_Soldier_LAT {};
class CUP_O_sla_Soldier_AT_desert: CUP_O_sla_Soldier_AT {};
class CUP_O_sla_Soldier_HAT_desert: CUP_O_sla_Soldier_HAT {};
class CUP_O_sla_Soldier_AA_desert: CUP_O_sla_Soldier_AA {};
class CUP_O_sla_Engineer_desert: CUP_O_sla_Engineer {};
class CUP_O_sla_Soldier_MG_desert: CUP_O_sla_Soldier_MG {};
class CUP_O_sla_Soldier_AR_desert: CUP_O_sla_Soldier_AR {};
class CUP_O_sla_Medic_desert: CUP_O_sla_Medic {};
class CUP_O_sla_Soldier_SL_desert: CUP_O_sla_Soldier_SL {};
class CUP_O_sla_Officer_desert: CUP_O_sla_Officer {};
class CUP_O_SLA_Spotter_desert: CUP_O_SLA_Spotter {};
class CUP_O_sla_Sniper_desert: CUP_O_sla_Sniper {};
class CUP_O_sla_Sniper_KSVK_desert: CUP_O_sla_Sniper_KSVK {};
class CUP_O_SLA_Sniper_SVD_Night_desert: CUP_O_SLA_Sniper_SVD_Night {};
class CUP_O_sla_Soldier_AKS_Night_desert: CUP_O_sla_Soldier_AKS_Night {};
class CUP_O_sla_Soldier_AKS_74_GOSHAWK_desert: CUP_O_sla_Soldier_AKS_74_GOSHAWK {};
class CUP_O_sla_Commander_desert: CUP_O_sla_Commander {};

class CUP_O_Partisans_soldier_TTsKO: CUP_O_SLA_Soldier_06 {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade")};
};
class CUP_O_Partisans_soldier_SL: CUP_O_SLA_Soldier_07 {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_Magazine_10Rnd_Makarov"), mag_2("TACU_HandGrenade")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_Magazine_10Rnd_Makarov"), mag_2("TACU_HandGrenade")};
};
class CUP_O_Partisans_Soldier_AT: CUP_O_SLA_Soldier_08 {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), "CUP_PG7VL_M"};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), "CUP_PG7VL_M"};
};
class CUP_O_Partisans_Soldier_MG: CUP_O_SLA_Soldier_09 {
    magazines[] = {mag_4("TACU_Magazine_150Rnd_Negev"), mag_2("TACU_HandGrenade")};
    RespawnMagazines[] = {mag_4("TACU_Magazine_150Rnd_Negev"), mag_2("TACU_HandGrenade")};
};

class CUP_O_Partisans_Medic: CUP_O_SLA_Soldier_08 {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade")};
};
class CUP_O_Partisans_Engineer: CUP_O_SLA_Soldier_09 {
    magazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade")};
    respawnMagazines[] = {mag_6("TACU_Magazine_30Rnd_545_AK"), mag_2("TACU_HandGrenade")};
};
