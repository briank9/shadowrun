// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Physics] Returns the address of +0x2c in the object.
// NAME: Havok_GetAddress_2c_00ad9a40
struct S {
    char pad_0[0x2c];
    int f_2c;
    int* Havok_FUN_00ad9a40();
};

// FUNCTION: 00ad9a40
int* S::Havok_FUN_00ad9a40()
{
    return &f_2c;
}
