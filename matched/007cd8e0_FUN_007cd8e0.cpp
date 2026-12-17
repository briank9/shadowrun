// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x48];
    int f_48;
    int* FUN_007cd8e0();
};

// FUNCTION: 007cd8e0
int* S::FUN_007cd8e0()
{
    return &f_48;
}
