// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_00410700();
};

// FUNCTION: 00410700
S* S::FUN_00410700()
{
    f_4 += 1;
    return this;
}
