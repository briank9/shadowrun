// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_0093c3f0();
};

// FUNCTION: 0093c3f0
S* S::FUN_0093c3f0()
{
    f_4 += 4;
    return this;
}
