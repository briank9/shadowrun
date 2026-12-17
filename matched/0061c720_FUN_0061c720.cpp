// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x40];
    int f_40;
    int* FUN_0061c720();
};

// FUNCTION: 0061c720
int* S::FUN_0061c720()
{
    return &f_40;
}
