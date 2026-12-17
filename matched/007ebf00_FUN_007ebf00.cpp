// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_007ebf00();
};

// FUNCTION: 007ebf00
S* S::FUN_007ebf00()
{
    f_4 = 0;
    return this;
}
