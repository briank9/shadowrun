// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x3bc];
    int f_3bc;
    int* FUN_00882030();
};

// FUNCTION: 00882030
int* S::FUN_00882030()
{
    return &f_3bc;
}
