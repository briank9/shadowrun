// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_008df5b0();
};

// FUNCTION: 008df5b0
S* S::FUN_008df5b0()
{
    f_4 += 4;
    return this;
}
