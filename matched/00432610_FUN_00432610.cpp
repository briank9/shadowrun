// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x58];
    int f_58;
    int* FUN_00432610();
};

// FUNCTION: 00432610
int* S::FUN_00432610()
{
    return &f_58;
}
