// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x10];
    int f_10;
    int f_14;
    int f_18;
    int f_1c;
    S* FUN_005796e0();
};

// FUNCTION: 005796e0
S* S::FUN_005796e0()
{
    f_10 = 0;
    f_14 = 0;
    f_18 = 0;
    f_1c = 0;
    return this;
}
