// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_005eac50();
};

// FUNCTION: 005eac50
S* S::FUN_005eac50()
{
    f_4 += -0x4;
    return this;
}
