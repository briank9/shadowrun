// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 9 and returns the object.
// NAME: Havok_Obj_Init_00ab0350
struct S {
    short f_0;
    S* Havok_FUN_00ab0350();
};

// FUNCTION: 00ab0350
S* S::Havok_FUN_00ab0350()
{
    f_0 = 9;
    return this;
}
