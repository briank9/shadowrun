// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xa0];
    int f_a0;
    int* FUN_0058c370();
};

// FUNCTION: 0058c370
int* S::FUN_0058c370()
{
    return &f_a0;
}
