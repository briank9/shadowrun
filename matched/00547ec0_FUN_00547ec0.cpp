// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x1a0];
    int f_1a0;
    int* FUN_00547ec0();
};

// FUNCTION: 00547ec0
int* S::FUN_00547ec0()
{
    return &f_1a0;
}
