// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x14];
    int f_14;
    int f_18;
    int f_1c;
    S* FUN_009007e0();
};

// FUNCTION: 009007e0
S* S::FUN_009007e0()
{
    f_14 = 0;
    f_18 = 0;
    f_1c = 0;
    return this;
}
