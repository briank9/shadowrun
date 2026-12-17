// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x1e0];
    int f_1e0;
    int* FUN_0063cc20();
};

// FUNCTION: 0063cc20
int* S::FUN_0063cc20()
{
    return &f_1e0;
}
