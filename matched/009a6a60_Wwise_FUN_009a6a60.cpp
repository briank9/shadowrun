// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x7c];
    int f_7c;
    S* Wwise_FUN_009a6a60();
};

// FUNCTION: 009a6a60
S* S::Wwise_FUN_009a6a60()
{
    f_7c = 0;
    return this;
}
