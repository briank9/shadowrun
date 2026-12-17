// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x280];
    int f_280;
    int* FUN_0063caa0();
};

// FUNCTION: 0063caa0
int* S::FUN_0063caa0()
{
    return &f_280;
}
