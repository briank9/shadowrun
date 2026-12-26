// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 21 and returns the object.
// NAME: Havok_Obj_Init_00ab3c30
struct S {
    char f_0;
    S* Havok_FUN_00ab3c30();
};

// FUNCTION: 00ab3c30
S* S::Havok_FUN_00ab3c30()
{
    f_0 = 21;
    return this;
}
