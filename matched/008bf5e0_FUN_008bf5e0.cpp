// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0xc];
    int f_c;
    int f_10;
    S* FUN_008bf5e0();
};

// FUNCTION: 008bf5e0
S* S::FUN_008bf5e0()
{
    f_c = 0;
    f_10 = 3;
    return this;
}
