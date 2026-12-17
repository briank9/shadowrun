// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x270];
    int f_270;
    int* FUN_0063ca80();
};

// FUNCTION: 0063ca80
int* S::FUN_0063ca80()
{
    return &f_270;
}
