// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_009227f0();
};

// FUNCTION: 009227f0
S* S::FUN_009227f0()
{
    f_4 += 0x10;
    return this;
}
