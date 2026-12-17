// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x2e0];
    int f_2e0;
    int* FUN_008119b0();
};

// FUNCTION: 008119b0
int* S::FUN_008119b0()
{
    return &f_2e0;
}
