// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Clears +0x00 and +0x04 of the object and returns the object.
// NAME: Obj_Clear_00bcb2f0
struct S {
    int f_0;
    int f_4;
    S* FUN_00bcb2f0();
};

// FUNCTION: 00bcb2f0
S* S::FUN_00bcb2f0()
{
    f_0 = 0;
    f_4 = 0;
    return this;
}
