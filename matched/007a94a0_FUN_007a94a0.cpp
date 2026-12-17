// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x550];
    int f_550;
    int* FUN_007a94a0();
};

// FUNCTION: 007a94a0
int* S::FUN_007a94a0()
{
    return &f_550;
}
