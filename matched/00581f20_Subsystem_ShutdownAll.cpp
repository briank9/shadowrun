// STATUS: MATCH
// DOES: [App] Shuts the gaia part of the engine down when its last user has gone.
// NAME: GaiaLibrary_RemoveUser
void Sub_00();
void Sub_01();
void Sub_02();
void Sub_03();
void Sub_04();
void Sub_05();
void Sub_06();
void Sub_07();
void Sub_08();
void Sub_09();
void Sub_10();
void Sub_11();
void Sub_12();
void Sub_13();
void Sub_14();
void Sub_15();
void Sub_16();
void Sub_17();
void Sub_18();
void Sub_19();
void Sub_20();
void Sub_21();
void Sub_22();
void Sub_23();
void Sub_24();
void Sub_25();
void Sub_26();
void Sub_27();
void Sub_28();
void Sub_29();
void Sub_30();
void Sub_31();
void Sub_32();
void Sub_33();
void Sub_34();
void Sub_35();
void Sub_36();
void Sub_37();
void Sub_38();
void Sub_39();
void Sub_40();
void Sub_41();
void Sub_42();
void Sub_43();
void Sub_44();
void Sub_45();
void Sub_46();
void Sub_47();
extern int g_subsystemRefCount;

// FUNCTION: 00581f20
int Subsystem_ShutdownAll()
{
    if (--g_subsystemRefCount == 0) {
        Sub_00();
        Sub_01();
        Sub_02();
        Sub_03();
        Sub_04();
        Sub_05();
        Sub_06();
        Sub_07();
        Sub_08();
        Sub_09();
        Sub_10();
        Sub_11();
        Sub_12();
        Sub_13();
        Sub_14();
        Sub_15();
        Sub_16();
        Sub_17();
        Sub_18();
        Sub_19();
        Sub_20();
        Sub_21();
        Sub_22();
        Sub_23();
        Sub_24();
        Sub_25();
        Sub_26();
        Sub_27();
        Sub_28();
        Sub_29();
        Sub_30();
        Sub_31();
        Sub_32();
        Sub_33();
        Sub_34();
        Sub_35();
        Sub_36();
        Sub_37();
        Sub_38();
        Sub_39();
        Sub_40();
        Sub_41();
        Sub_42();
        Sub_43();
        Sub_44();
        Sub_45();
        Sub_46();
        Sub_47();
    }
    return g_subsystemRefCount;
}
