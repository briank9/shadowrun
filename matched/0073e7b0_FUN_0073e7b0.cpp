// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    S* FUN_0073e7b0();
};

// FUNCTION: 0073e7b0
S* S::FUN_0073e7b0()
{
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    return this;
}
