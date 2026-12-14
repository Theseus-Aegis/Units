class CfgGroups {
    class INDEP {
        class IND_F {
            class TACU_AAF_Green_Daggers {
                name = "[TACU] Green Daggers";
                class TACU_AAF_G_Patrol {
                    name = "Patrol";
                    side = 2;
                    faction = "IND_F";
                    icon = "\a3\ui_f\data\map\markers\nato\n_inf.paa";
                    MACRO_UNIT0(TACU_AAF_U_I_Rifleman,2);
                    MACRO_UNIT1(TACU_AAF_U_I_Rifleman,2);
                };
                class TACU_AAF_G_Fireteam: TACU_AAF_G_Patrol {
                    name = "Fireteam";
                    MACRO_UNIT0(TACU_AAF_U_I_TeamLeader,2);
                    MACRO_UNIT1(TACU_AAF_U_I_Engineer,2);
                    MACRO_UNIT2(TACU_AAF_U_I_Medic,2);
                    MACRO_UNIT3(TACU_AAF_U_I_Rifleman,2);
                };
                class TACU_AAF_G_ATTeam: TACU_AAF_G_Patrol {
                    name = "AT Team";
                    MACRO_UNIT0(TACU_AAF_U_I_TeamLeader,2);
                    MACRO_UNIT1(TACU_AAF_U_I_Rifleman_AT,2);
                    MACRO_UNIT2(TACU_AAF_U_I_Rifleman_AT,2);
                    MACRO_UNIT3(TACU_AAF_U_I_Rifleman,2);
                };
                class TACU_AAF_G_Squad: TACU_AAF_G_Patrol {
                    name = "Squad";
                    MACRO_UNIT0(TACU_AAF_U_I_TeamLeader,2);
                    MACRO_UNIT1(TACU_AAF_U_I_Marksman,2);
                    MACRO_UNIT2(TACU_AAF_U_I_Grenadier,2);
                    MACRO_UNIT3(TACU_AAF_U_I_Rifleman_AT,2);
                    MACRO_UNIT4(TACU_AAF_U_I_TeamLeader,2);
                    MACRO_UNIT5(TACU_AAF_U_I_MG,2);
                    MACRO_UNIT6(TACU_AAF_U_I_Medic,2);
                    MACRO_UNIT7(TACU_AAF_U_I_Demolitions,2);
                };
            };
        };
    };
};
