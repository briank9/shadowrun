// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_00922810();
};

// FUNCTION: 00922810
S* S::FUN_00922810()
{
    f_4 += 0x38;
    return this;
}
