// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Physics] Returns the address of +0x30 in the object.
// NAME: Havok_GetAddress_30_00ad2c00
struct S {
    char pad_0[0x30];
    int f_30;
    int* Havok_FUN_00ad2c00();
};

// FUNCTION: 00ad2c00
int* S::Havok_FUN_00ad2c00()
{
    return &f_30;
}
