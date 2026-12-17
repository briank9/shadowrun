// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xd0];
    int f_d0;
    int* FUN_0068cc70();
};

// FUNCTION: 0068cc70
int* S::FUN_0068cc70()
{
    return &f_d0;
}
