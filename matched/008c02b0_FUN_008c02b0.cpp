// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x14];
    int f_14;
    int f_18;
    S* FUN_008c02b0();
};

// FUNCTION: 008c02b0
S* S::FUN_008c02b0()
{
    f_14 = 0;
    f_18 = 5;
    return this;
}
