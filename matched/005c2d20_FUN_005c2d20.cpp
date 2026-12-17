// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    int f_c;
    S* FUN_005c2d20();
};

// FUNCTION: 005c2d20
S* S::FUN_005c2d20()
{
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    return this;
}
