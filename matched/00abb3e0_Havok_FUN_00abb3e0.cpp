// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 4, sets +0x70 to 14, sets +0x72 to 1, sets +0x80 to 12 and returns the object.
// NAME: Havok_Obj_Init_00abb3e0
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
