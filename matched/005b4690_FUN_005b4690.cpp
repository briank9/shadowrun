// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x3c];
    int f_3c;
    int* FUN_005b4690();
};

// FUNCTION: 005b4690
int* S::FUN_005b4690()
{
    return &f_3c;
}
