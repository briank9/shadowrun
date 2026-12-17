// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_0088f1c0();
};

// FUNCTION: 0088f1c0
S* S::FUN_0088f1c0()
{
    f_4 += 4;
    return this;
}
