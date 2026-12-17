// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x1b8];
    int f_1b8;
    int* FUN_00659280();
};

// FUNCTION: 00659280
int* S::FUN_00659280()
{
    return &f_1b8;
}
