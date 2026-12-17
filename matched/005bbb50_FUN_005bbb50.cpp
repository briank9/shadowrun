// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_005bbb50();
};

// FUNCTION: 005bbb50
S* S::FUN_005bbb50()
{
    f_4 += 0x24;
    return this;
}
