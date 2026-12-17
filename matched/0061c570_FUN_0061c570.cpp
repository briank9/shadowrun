// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x30];
    int f_30;
    int* FUN_0061c570();
};

// FUNCTION: 0061c570
int* S::FUN_0061c570()
{
    return &f_30;
}
