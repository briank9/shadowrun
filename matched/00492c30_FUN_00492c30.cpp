// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_00492c30();
};

// FUNCTION: 00492c30
S* S::FUN_00492c30()
{
    f_4 += -0x1;
    return this;
}
