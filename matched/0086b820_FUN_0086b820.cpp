// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    S* FUN_0086b820();
};

// FUNCTION: 0086b820
S* S::FUN_0086b820()
{
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    f_14 = 0;
    return this;
}
