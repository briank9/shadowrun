// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Clears +0x04, +0x08 and +0x0c of the object and returns the object.
// NAME: Obj_Clear_00bc71d0
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    int f_c;
    S* FUN_00bc71d0();
};

// FUNCTION: 00bc71d0
S* S::FUN_00bc71d0()
{
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    return this;
}
