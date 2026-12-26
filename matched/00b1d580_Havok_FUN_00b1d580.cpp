// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Physics] Returns the address of +0x74 in the object.
// NAME: Havok_GetAddress_74_00b1d580
struct S {
    char pad_0[0x74];
    int f_74;
    int* Havok_FUN_00b1d580();
};

// FUNCTION: 00b1d580
int* S::Havok_FUN_00b1d580()
{
    return &f_74;
}
