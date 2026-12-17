// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x190];
    int f_190;
    int* FUN_006fb920();
};

// FUNCTION: 006fb920
int* S::FUN_006fb920()
{
    return &f_190;
}
