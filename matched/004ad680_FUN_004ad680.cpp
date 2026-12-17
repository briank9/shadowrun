// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x18];
    int f_18;
    int f_1c;
    S* FUN_004ad680();
};

// FUNCTION: 004ad680
S* S::FUN_004ad680()
{
    f_18 = 0;
    f_1c = 6;
    return this;
}
