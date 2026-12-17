// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x8];
    int f_8;
    int f_c;
    S* FUN_004be250();
};

// FUNCTION: 004be250
S* S::FUN_004be250()
{
    f_8 = 0;
    f_c = 2;
    return this;
}
