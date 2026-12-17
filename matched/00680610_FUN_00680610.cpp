// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xec];
    int f_ec;
    int* FUN_00680610();
};

// FUNCTION: 00680610
int* S::FUN_00680610()
{
    return &f_ec;
}
