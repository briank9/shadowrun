// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_00811f90();
};

// FUNCTION: 00811f90
S* S::FUN_00811f90()
{
    f_4 += 0x10;
    return this;
}
