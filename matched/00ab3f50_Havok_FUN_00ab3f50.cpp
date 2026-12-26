// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 3, sets +0x30 to 20 and returns the object.
// NAME: Havok_Obj_Init_00ab3f50
struct S {
    short f_0;
    char pad_2[0x2e];
    short f_30;
    S* Havok_FUN_00ab3f50();
};

// FUNCTION: 00ab3f50
S* S::Havok_FUN_00ab3f50()
{
    f_0 = 3;
    f_30 = 0x14;
    return this;
}
