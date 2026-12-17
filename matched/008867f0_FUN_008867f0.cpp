// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x1c];
    int f_1c;
    int f_20;
    S* FUN_008867f0();
};

// FUNCTION: 008867f0
S* S::FUN_008867f0()
{
    f_1c = 0;
    f_20 = 0;
    return this;
}
