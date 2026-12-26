// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Physics] Returns the address of +0x40 in the object.
// NAME: Havok_GetAddress_40_00ac6e10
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
