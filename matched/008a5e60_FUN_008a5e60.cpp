// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    int f_c;
    S* FUN_008a5e60();
};

// FUNCTION: 008a5e60
S* S::FUN_008a5e60()
{
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    return this;
}
