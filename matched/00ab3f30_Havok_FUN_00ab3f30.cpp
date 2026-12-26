// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 20 and returns the object.
// NAME: Havok_Obj_Init_00ab3f30
struct S {
    short f_0;
    S* Havok_FUN_00ab3f30();
};

// FUNCTION: 00ab3f30
S* S::Havok_FUN_00ab3f30()
{
    f_0 = 0x14;
    return this;
}
