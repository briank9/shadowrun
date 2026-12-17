// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x40];
    int f_40;
    int* FUN_0061c710();
};

// FUNCTION: 0061c710
int* S::FUN_0061c710()
{
    return &f_40;
}
