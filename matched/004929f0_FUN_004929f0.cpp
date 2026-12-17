// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_004929f0();
};

// FUNCTION: 004929f0
S* S::FUN_004929f0()
{
    f_4 += 1;
    return this;
}
