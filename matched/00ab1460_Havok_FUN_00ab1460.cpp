// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 1 and returns the object.
// NAME: Havok_Obj_Init_00ab1460
struct S {
    short f_0;
    S* Havok_FUN_00ab1460();
};

// FUNCTION: 00ab1460
S* S::Havok_FUN_00ab1460()
{
    f_0 = 1;
    return this;
}
