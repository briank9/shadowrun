// STATUS: MATCH (automatch: template stores)
struct S {
    int f_0;
    char pad_4[0x4];
    int f_8;
    int f_c;
    int f_10;
    S* FUN_0041ff50();
};

// FUNCTION: 0041ff50
S* S::FUN_0041ff50()
{
    f_0 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    return this;
}
