// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x8];
    int f_8;
    int f_c;
    int f_10;
    S* Wwise_FUN_009a3530();
};

// FUNCTION: 009a3530
S* S::Wwise_FUN_009a3530()
{
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    return this;
}
