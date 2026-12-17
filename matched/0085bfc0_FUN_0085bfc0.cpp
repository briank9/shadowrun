// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x190];
    int f_190;
    int* FUN_0085bfc0();
};

// FUNCTION: 0085bfc0
int* S::FUN_0085bfc0()
{
    return &f_190;
}
