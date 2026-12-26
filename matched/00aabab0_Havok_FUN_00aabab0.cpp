// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 14 and returns the object.
// NAME: Havok_Obj_Init_00aabab0
struct S {
    char f_0;
    S* Havok_FUN_00aabab0();
};

// FUNCTION: 00aabab0
S* S::Havok_FUN_00aabab0()
{
    f_0 = 14;
    return this;
}
