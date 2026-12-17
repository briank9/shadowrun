// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x118];
    int f_118;
    int* FUN_0050e920();
};

// FUNCTION: 0050e920
int* S::FUN_0050e920()
{
    return &f_118;
}
