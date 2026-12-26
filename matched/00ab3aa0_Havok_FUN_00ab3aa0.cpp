// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Physics] Returns the address of +0x58 in the object.
// NAME: Havok_GetAddress_58
struct S {
    char pad_0[0x58];
    int f_58;
    int* Havok_FUN_00ab3aa0();
};

// FUNCTION: 00ab3aa0
int* S::Havok_FUN_00ab3aa0()
{
    return &f_58;
}
