// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 4 and returns the object.
// NAME: Havok_Obj_Init_00ab02f0
struct S {
    short f_0;
    S* Havok_FUN_00ab02f0();
};

// FUNCTION: 00ab02f0
S* S::Havok_FUN_00ab02f0()
{
    f_0 = 4;
    return this;
}
