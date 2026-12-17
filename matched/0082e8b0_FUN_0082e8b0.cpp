// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xa8];
    int f_a8;
    int* FUN_0082e8b0();
};

// FUNCTION: 0082e8b0
int* S::FUN_0082e8b0()
{
    return &f_a8;
}
