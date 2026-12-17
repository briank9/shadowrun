// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x2b4];
    int f_2b4;
    int* FUN_006a0630();
};

// FUNCTION: 006a0630
int* S::FUN_006a0630()
{
    return &f_2b4;
}
