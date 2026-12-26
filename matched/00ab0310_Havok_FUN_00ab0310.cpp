// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 7 and returns the object.
// NAME: Havok_Obj_Init_00ab0310
struct S {
    short f_0;
    S* Havok_FUN_00ab0310();
};

// FUNCTION: 00ab0310
S* S::Havok_FUN_00ab0310()
{
    f_0 = 7;
    return this;
}
