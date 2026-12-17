// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x1bc];
    int f_1bc;
    int* FUN_00659290();
};

// FUNCTION: 00659290
int* S::FUN_00659290()
{
    return &f_1bc;
}
