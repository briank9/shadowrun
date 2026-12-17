// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x4];
    int f_4;
    int* FUN_0063c6a0();
};

// FUNCTION: 0063c6a0
int* S::FUN_0063c6a0()
{
    return &f_4;
}
