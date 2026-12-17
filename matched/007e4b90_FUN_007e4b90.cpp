// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_007e4b90();
};

// FUNCTION: 007e4b90
S* S::FUN_007e4b90()
{
    f_4 = 0;
    return this;
}
