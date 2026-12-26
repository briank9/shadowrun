// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 3 and returns the object.
// NAME: Havok_Obj_Init_00ab0b60
struct S {
    short f_0;
    S* Havok_FUN_00ab0b60();
};

// FUNCTION: 00ab0b60
S* S::Havok_FUN_00ab0b60()
{
    f_0 = 3;
    return this;
}
