// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x3c];
    int f_3c;
    int* FUN_0080b3a0();
};

// FUNCTION: 0080b3a0
int* S::FUN_0080b3a0()
{
    return &f_3c;
}
