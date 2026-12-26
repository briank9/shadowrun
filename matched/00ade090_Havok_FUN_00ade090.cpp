// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Physics] Returns the address of +0x40 in the object.
// NAME: Havok_GetAddress_40_00ade090
struct S {
    char pad_0[0x40];
    int f_40;
    int* Havok_FUN_00ade090();
};

// FUNCTION: 00ade090
int* S::Havok_FUN_00ade090()
{
    return &f_40;
}
