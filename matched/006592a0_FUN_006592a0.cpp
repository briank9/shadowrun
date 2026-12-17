// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x1fc];
    int f_1fc;
    int* FUN_006592a0();
};

// FUNCTION: 006592a0
int* S::FUN_006592a0()
{
    return &f_1fc;
}
