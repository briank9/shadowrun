// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    int f_c;
    S* Wwise_FUN_009ac290();
};

// FUNCTION: 009ac290
S* S::Wwise_FUN_009ac290()
{
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    return this;
}
