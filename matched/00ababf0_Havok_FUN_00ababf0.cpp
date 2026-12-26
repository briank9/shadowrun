// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 5 and returns the object.
// NAME: Havok_Obj_Init_00ababf0
struct S {
    short f_0;
    S* Havok_FUN_00ababf0();
};

// FUNCTION: 00ababf0
S* S::Havok_FUN_00ababf0()
{
    f_0 = 5;
    return this;
}
