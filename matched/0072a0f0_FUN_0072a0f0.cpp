// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x4];
    int f_4;
    int* FUN_0072a0f0();
};

// FUNCTION: 0072a0f0
int* S::FUN_0072a0f0()
{
    return &f_4;
}
