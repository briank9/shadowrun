// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x78];
    int f_78;
    int* FUN_0063c9c0();
};

// FUNCTION: 0063c9c0
int* S::FUN_0063c9c0()
{
    return &f_78;
}
