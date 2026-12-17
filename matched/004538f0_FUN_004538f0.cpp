// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x110];
    int f_110;
    int* FUN_004538f0();
};

// FUNCTION: 004538f0
int* S::FUN_004538f0()
{
    return &f_110;
}
