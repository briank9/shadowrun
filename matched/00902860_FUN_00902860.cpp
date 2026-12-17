// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x3dc];
    int f_3dc;
    int* FUN_00902860();
};

// FUNCTION: 00902860
int* S::FUN_00902860()
{
    return &f_3dc;
}
