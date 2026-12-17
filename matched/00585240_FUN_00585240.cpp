// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_00585240();
};

// FUNCTION: 00585240
S* S::FUN_00585240()
{
    f_4 = 0;
    return this;
}
