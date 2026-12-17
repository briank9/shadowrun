// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_0087dd90();
};

// FUNCTION: 0087dd90
S* S::FUN_0087dd90()
{
    f_4 += 4;
    return this;
}
