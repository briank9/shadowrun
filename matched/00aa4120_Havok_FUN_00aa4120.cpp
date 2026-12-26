// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to -47, clears +0x04 and returns the object.
// NAME: Havok_Obj_Init_00aa4120
struct S {
    int f_0;
    short f_4;
    S* Havok_FUN_00aa4120();
};

// FUNCTION: 00aa4120
S* S::Havok_FUN_00aa4120()
{
    f_0 = 0xffffffd1;
    f_4 = 0;
    return this;
}
