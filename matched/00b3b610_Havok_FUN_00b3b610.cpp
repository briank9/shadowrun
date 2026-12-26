// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Physics] Returns the address of +0x2c in the object.
// NAME: Havok_GetAddress_2c_00b3b610
struct S {
    char pad_0[0x2c];
    int f_2c;
    int* Havok_FUN_00b3b610();
};

// FUNCTION: 00b3b610
int* S::Havok_FUN_00b3b610()
{
    return &f_2c;
}
