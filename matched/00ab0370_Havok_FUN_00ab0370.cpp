// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 12 and returns the object.
// NAME: Havok_Obj_Init_00ab0370
struct S {
    short f_0;
    S* Havok_FUN_00ab0370();
};

// FUNCTION: 00ab0370
S* S::Havok_FUN_00ab0370()
{
    f_0 = 0xc;
    return this;
}
