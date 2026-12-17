// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x170];
    int f_170;
    int* FUN_005a93c0();
};

// FUNCTION: 005a93c0
int* S::FUN_005a93c0()
{
    return &f_170;
}
