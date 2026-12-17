// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0xc];
    int f_c;
    int f_10;
    int f_14;
    char pad_18[0x4];
    int f_1c;
    S* Wwise_FUN_009b3770();
};

// FUNCTION: 009b3770
S* S::Wwise_FUN_009b3770()
{
    f_c = 0;
    f_10 = 0;
    f_14 = 0;
    f_1c = 0xffffffff;
    return this;
}
