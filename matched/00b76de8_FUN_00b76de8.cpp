// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    int f_18;
    S* FUN_00b76de8();
};

// FUNCTION: 00b76de8
S* S::FUN_00b76de8()
{
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    f_14 = 0;
    f_18 = 0;
    return this;
}
