// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xec];
    int f_ec;
    int* FUN_0068cc20();
};

// FUNCTION: 0068cc20
int* S::FUN_0068cc20()
{
    return &f_ec;
}
