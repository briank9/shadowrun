// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0xc8];
    int f_c8;
    int f_cc;
    S* FUN_008eacc0();
};

// FUNCTION: 008eacc0
S* S::FUN_008eacc0()
{
    f_c8 = 0;
    f_cc = 0x32;
    return this;
}
