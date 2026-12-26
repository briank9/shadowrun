// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 13 and returns the object.
// NAME: Havok_Obj_Init_00ab4a50
struct S {
    short f_0;
    S* Havok_FUN_00ab4a50();
};

// FUNCTION: 00ab4a50
S* S::Havok_FUN_00ab4a50()
{
    f_0 = 0xd;
    return this;
}
