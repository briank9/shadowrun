// STATUS: MATCH (automatch: template stores)
struct S {
    short f_0;
    char pad_2[0x6e];
    short f_70;
    char f_72;
    char pad_73[0xd];
    short f_80;
    S* Havok_FUN_00abb3e0();
};

// FUNCTION: 00abb3e0
S* S::Havok_FUN_00abb3e0()
{
    f_0 = 4;
    f_70 = 0xe;
    f_72 = 1;
    f_80 = 0xc;
    return this;
}
