// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x58];
    int f_58;
    int* FUN_0065f470();
};

// FUNCTION: 0065f470
int* S::FUN_0065f470()
{
    return &f_58;
}
