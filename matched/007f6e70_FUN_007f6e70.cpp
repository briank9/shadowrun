// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x30];
    int f_30;
    int* FUN_007f6e70();
};

// FUNCTION: 007f6e70
int* S::FUN_007f6e70()
{
    return &f_30;
}
