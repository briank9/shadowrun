// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x8];
    int f_8;
    S* FUN_008ba720();
};

// FUNCTION: 008ba720
S* S::FUN_008ba720()
{
    f_8 = 0;
    return this;
}
