// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x694];
    int f_694;
    int* FUN_0078ae70();
};

// FUNCTION: 0078ae70
int* S::FUN_0078ae70()
{
    return &f_694;
}
