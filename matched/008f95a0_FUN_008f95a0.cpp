// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x108];
    int f_108;
    int* FUN_008f95a0();
};

// FUNCTION: 008f95a0
int* S::FUN_008f95a0()
{
    return &f_108;
}
