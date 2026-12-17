// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_007c3b30();
};

// FUNCTION: 007c3b30
S* S::FUN_007c3b30()
{
    f_4 += 0x10;
    return this;
}
