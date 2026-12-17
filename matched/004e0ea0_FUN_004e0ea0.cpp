// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x1c];
    int f_1c;
    int f_20;
    int f_24;
    S* FUN_004e0ea0();
};

// FUNCTION: 004e0ea0
S* S::FUN_004e0ea0()
{
    f_1c = 0;
    f_20 = 0;
    f_24 = 0;
    return this;
}
