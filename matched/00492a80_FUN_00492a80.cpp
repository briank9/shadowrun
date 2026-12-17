// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_00492a80();
};

// FUNCTION: 00492a80
S* S::FUN_00492a80()
{
    f_4 += -0x1;
    return this;
}
