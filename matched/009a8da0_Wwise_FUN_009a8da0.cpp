// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x10];
    int f_10;
    S* Wwise_FUN_009a8da0();
};

// FUNCTION: 009a8da0
S* S::Wwise_FUN_009a8da0()
{
    f_10 = 0;
    return this;
}
