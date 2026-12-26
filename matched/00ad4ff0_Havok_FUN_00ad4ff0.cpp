// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Clears the working block of an island for the solver.
// NAME: hkSolverJob_InitInfo_00ad4ff0
struct S {
    char pad_0[0xc];
    int f_c;
    int f_10;
    char pad_14[0x4];
    int f_18;
    char pad_1c[0x34];
    int f_50;
    int f_54;
    int f_58;
    int f_5c;
    int f_60;
    int f_64;
    int f_68;
    int f_6c;
    short f_70;
    S* Havok_FUN_00ad4ff0();
};

// FUNCTION: 00ad4ff0
S* S::Havok_FUN_00ad4ff0()
{
    f_c = 1;
    f_10 = 0;
    f_18 = 0;
    f_50 = 0;
    f_54 = 0;
    f_58 = 0x80000000;
    f_5c = 0;
    f_60 = 0;
    f_64 = 0;
    f_68 = 0;
    f_6c = 0;
    f_70 = 0;
    return this;
}
