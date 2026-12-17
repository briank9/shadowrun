// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x1d8];
    int f_1d8;
    int* FUN_0063ca60();
};

// FUNCTION: 0063ca60
int* S::FUN_0063ca60()
{
    return &f_1d8;
}
