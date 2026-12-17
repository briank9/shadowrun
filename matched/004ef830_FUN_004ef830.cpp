// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_004ef830();
};

// FUNCTION: 004ef830
S* S::FUN_004ef830()
{
    f_4 += 4;
    return this;
}
