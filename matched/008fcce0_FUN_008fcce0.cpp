// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x484];
    int f_484;
    int* FUN_008fcce0();
};

// FUNCTION: 008fcce0
int* S::FUN_008fcce0()
{
    return &f_484;
}
