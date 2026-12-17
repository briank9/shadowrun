// STATUS: MATCH (automatch: template stores)
struct S {
    int f_0;
    char pad_4[0x7c];
    int f_80;
    S* Wwise_FUN_009a23f0();
};

// FUNCTION: 009a23f0
S* S::Wwise_FUN_009a23f0()
{
    f_0 = 0xffffffff;
    f_80 = 0;
    return this;
}
