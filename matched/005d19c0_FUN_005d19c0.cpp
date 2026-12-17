// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x8c];
    int f_8c;
    int* FUN_005d19c0();
};

// FUNCTION: 005d19c0
int* S::FUN_005d19c0()
{
    return &f_8c;
}
