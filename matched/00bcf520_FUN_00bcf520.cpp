// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Clears +0x04, +0x08 and +0x00 of the object and returns the object.
// NAME: Obj_Clear_00bcf520
struct S {
    int f_0;
    int f_4;
    int f_8;
    S* FUN_00bcf520();
};

// FUNCTION: 00bcf520
S* S::FUN_00bcf520()
{
    f_4 = 0;
    f_8 = 0;
    f_0 = 0;
    return this;
}
