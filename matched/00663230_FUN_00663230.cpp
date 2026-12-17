// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xf8];
    int f_f8;
    int* FUN_00663230();
};

// FUNCTION: 00663230
int* S::FUN_00663230()
{
    return &f_f8;
}
