// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xc8];
    int f_c8;
    int* FUN_0063ca20();
};

// FUNCTION: 0063ca20
int* S::FUN_0063ca20()
{
    return &f_c8;
}
