// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x31c];
    int f_31c;
    int* FUN_007d12d0();
};

// FUNCTION: 007d12d0
int* S::FUN_007d12d0()
{
    return &f_31c;
}
