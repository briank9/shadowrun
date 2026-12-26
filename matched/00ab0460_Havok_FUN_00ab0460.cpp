// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 2 and returns the object.
// NAME: Havok_Obj_Init_00ab0460
struct S {
    short f_0;
    S* Havok_FUN_00ab0460();
};

// FUNCTION: 00ab0460
S* S::Havok_FUN_00ab0460()
{
    f_0 = 2;
    return this;
}
