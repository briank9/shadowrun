// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 8 and returns the object.
// NAME: Havok_Obj_Init_00ab0330
struct S {
    short f_0;
    S* Havok_FUN_00ab0330();
};

// FUNCTION: 00ab0330
S* S::Havok_FUN_00ab0330()
{
    f_0 = 8;
    return this;
}
