// STATUS: MATCH (automatch: template stores)
// DOES: [Image] Clears +0x00, +0x04 and +0x16 of the object and returns the object.
// NAME: Obj_Clear_00baf4b5
struct S {
    int f_0;
    int f_4;
    char pad_8[0xe];
    char f_16;
    S* FUN_00baf4b5();
};

// FUNCTION: 00baf4b5
S* S::FUN_00baf4b5()
{
    f_0 = 0;
    f_4 = 0;
    f_16 = 0;
    return this;
}
