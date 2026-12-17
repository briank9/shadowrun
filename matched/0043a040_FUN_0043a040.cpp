// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    int f_c;
    S* FUN_0043a040();
};

// FUNCTION: 0043a040
S* S::FUN_0043a040()
{
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    return this;
}
