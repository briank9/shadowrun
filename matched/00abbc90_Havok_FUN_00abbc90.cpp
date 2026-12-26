// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 2, sets +0x90 to 12, sets +0x94 to 5 and returns the object.
// NAME: Havok_Obj_Init_00abbc90
struct S {
    short f_0;
    char pad_2[0x8e];
    short f_90;
    char pad_92[0x2];
    short f_94;
    S* Havok_FUN_00abbc90();
};

// FUNCTION: 00abbc90
S* S::Havok_FUN_00abbc90()
{
    f_0 = 2;
    f_90 = 0xc;
    f_94 = 5;
    return this;
}
