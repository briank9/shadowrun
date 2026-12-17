// STATUS: MATCH (automatch: template stores)
struct S {
    int f_0;
    int f_4;
    char pad_8[0xe];
    char f_16;
    S* FUN_00baf4b5();
};

// FUNCTION: 00baf4b5
S* S::FUN_00baf4b5()
{
    f_0 = 0;
    f_4 = 0;
    f_16 = 0;
    return this;
}
