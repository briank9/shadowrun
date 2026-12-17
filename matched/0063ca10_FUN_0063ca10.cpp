// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x78];
    int f_78;
    int* FUN_0063ca10();
};

// FUNCTION: 0063ca10
int* S::FUN_0063ca10()
{
    return &f_78;
}
