// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x1e8];
    int f_1e8;
    int* FUN_0063ccc0();
};

// FUNCTION: 0063ccc0
int* S::FUN_0063ccc0()
{
    return &f_1e8;
}
