// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x16c];
    int f_16c;
    int* FUN_0053d5d0();
};

// FUNCTION: 0053d5d0
int* S::FUN_0053d5d0()
{
    return &f_16c;
}
