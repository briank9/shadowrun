// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x110];
    int f_110;
    int* FUN_0063ca30();
};

// FUNCTION: 0063ca30
int* S::FUN_0063ca30()
{
    return &f_110;
}
