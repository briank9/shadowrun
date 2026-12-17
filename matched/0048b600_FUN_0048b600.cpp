// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_0048b600();
};

// FUNCTION: 0048b600
S* S::FUN_0048b600()
{
    f_4 = 0;
    return this;
}
