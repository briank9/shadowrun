// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Physics] Returns the address of +0x74 in the object.
// NAME: Havok_GetAddress_74_00ac2240
struct S {
    char pad_0[0x74];
    int f_74;
    int* Havok_FUN_00ac2240();
};

// FUNCTION: 00ac2240
int* S::Havok_FUN_00ac2240()
{
    return &f_74;
}
