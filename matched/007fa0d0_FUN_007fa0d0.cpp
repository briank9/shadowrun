// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x16c];
    int f_16c;
    int* FUN_007fa0d0();
};

// FUNCTION: 007fa0d0
int* S::FUN_007fa0d0()
{
    return &f_16c;
}
