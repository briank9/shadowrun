// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 6 and returns the object.
// NAME: Havok_Obj_Init_00ab0b40
struct S {
    short f_0;
    S* Havok_FUN_00ab0b40();
};

// FUNCTION: 00ab0b40
S* S::Havok_FUN_00ab0b40()
{
    f_0 = 6;
    return this;
}
