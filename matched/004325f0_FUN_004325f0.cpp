// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x190];
    int f_190;
    int* FUN_004325f0();
};

// FUNCTION: 004325f0
int* S::FUN_004325f0()
{
    return &f_190;
}
