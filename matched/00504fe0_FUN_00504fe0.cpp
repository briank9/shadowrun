// STATUS: MATCH (automatch: template stores)
struct S {
    int f_0;
    int f_4;
    int f_8;
    S* FUN_00504fe0();
};

// FUNCTION: 00504fe0
S* S::FUN_00504fe0()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0x80000000;
    return this;
}
