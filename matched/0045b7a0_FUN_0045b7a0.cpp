// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x8];
    int f_8;
    S* FUN_0045b7a0();
};

// FUNCTION: 0045b7a0
S* S::FUN_0045b7a0()
{
    f_8 = 0;
    return this;
}
