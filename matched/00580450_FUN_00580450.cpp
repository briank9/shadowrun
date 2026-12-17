// STATUS: MATCH (automatch: template stores)
struct S {
    int f_0;
    int f_4;
    char pad_8[0x4];
    int f_c;
    S* FUN_00580450();
};

// FUNCTION: 00580450
S* S::FUN_00580450()
{
    f_0 = 0;
    f_4 = 0;
    f_c = 0;
    return this;
}
