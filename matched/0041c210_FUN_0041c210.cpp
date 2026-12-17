// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    int f_c;
    S* FUN_0041c210();
};

// FUNCTION: 0041c210
S* S::FUN_0041c210()
{
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    return this;
}
