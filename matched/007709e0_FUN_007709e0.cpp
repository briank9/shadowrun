// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x1cc];
    int f_1cc;
    int* FUN_007709e0();
};

// FUNCTION: 007709e0
int* S::FUN_007709e0()
{
    return &f_1cc;
}
