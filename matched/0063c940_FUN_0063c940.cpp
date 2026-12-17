// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x1e0];
    int f_1e0;
    int* FUN_0063c940();
};

// FUNCTION: 0063c940
int* S::FUN_0063c940()
{
    return &f_1e0;
}
