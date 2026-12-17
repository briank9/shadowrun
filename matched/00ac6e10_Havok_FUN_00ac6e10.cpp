// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x40];
    int f_40;
    int* Havok_FUN_00ac6e10();
};

// FUNCTION: 00ac6e10
int* S::Havok_FUN_00ac6e10()
{
    return &f_40;
}
