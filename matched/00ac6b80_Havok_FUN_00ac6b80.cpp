// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Physics] Returns the address of +0x100 in the object.
// NAME: Havok_GetAddress_100
struct S {
    char pad_0[0x100];
    int f_100;
    int* Havok_FUN_00ac6b80();
};

// FUNCTION: 00ac6b80
int* S::Havok_FUN_00ac6b80()
{
    return &f_100;
}
