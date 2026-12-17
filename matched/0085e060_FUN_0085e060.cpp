// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_0085e060();
};

// FUNCTION: 0085e060
S* S::FUN_0085e060()
{
    f_4 += 4;
    return this;
}
