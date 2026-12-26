// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 1 and returns the object.
// NAME: Havok_Obj_Init_00ab1430
struct S {
    short f_0;
    S* Havok_FUN_00ab1430();
};

// FUNCTION: 00ab1430
S* S::Havok_FUN_00ab1430()
{
    f_0 = 1;
    return this;
}
