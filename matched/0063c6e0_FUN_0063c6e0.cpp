// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x58];
    int f_58;
    int* FUN_0063c6e0();
};

// FUNCTION: 0063c6e0
int* S::FUN_0063c6e0()
{
    return &f_58;
}
