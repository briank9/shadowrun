// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x8];
    int f_8;
    int f_c;
    S* FUN_007eb750();
};

// FUNCTION: 007eb750
S* S::FUN_007eb750()
{
    f_8 = 0;
    f_c = 0;
    return this;
}
