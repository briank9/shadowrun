// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x118];
    int f_118;
    int* FUN_0063c900();
};

// FUNCTION: 0063c900
int* S::FUN_0063c900()
{
    return &f_118;
}
