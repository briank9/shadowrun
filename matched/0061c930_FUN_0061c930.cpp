// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xe0];
    int f_e0;
    int* FUN_0061c930();
};

// FUNCTION: 0061c930
int* S::FUN_0061c930()
{
    return &f_e0;
}
