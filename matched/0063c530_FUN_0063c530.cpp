// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x2f0];
    int f_2f0;
    int* FUN_0063c530();
};

// FUNCTION: 0063c530
int* S::FUN_0063c530()
{
    return &f_2f0;
}
