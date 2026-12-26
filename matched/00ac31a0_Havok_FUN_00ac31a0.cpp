// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Clears +0x00 and +0x04 of the object, sets +0x06 to 32768 and returns the object.
// NAME: Havok_Obj_Init_00ac31a0
struct S {
    int f_0;
    short f_4;
    short f_6;
    S* Havok_FUN_00ac31a0();
};

// FUNCTION: 00ac31a0
S* S::Havok_FUN_00ac31a0()
{
    f_0 = 0;
    f_4 = 0;
    f_6 = 0x8000;
    return this;
}
