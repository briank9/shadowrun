// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x68];
    int f_68;
    int* FUN_0068cb70();
};

// FUNCTION: 0068cb70
int* S::FUN_0068cb70()
{
    return &f_68;
}
