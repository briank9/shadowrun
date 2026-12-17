// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x118];
    int f_118;
    int* FUN_0068c940();
};

// FUNCTION: 0068c940
int* S::FUN_0068c940()
{
    return &f_118;
}
