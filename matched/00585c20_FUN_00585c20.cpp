// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x390];
    int f_390;
    int* FUN_00585c20();
};

// FUNCTION: 00585c20
int* S::FUN_00585c20()
{
    return &f_390;
}
