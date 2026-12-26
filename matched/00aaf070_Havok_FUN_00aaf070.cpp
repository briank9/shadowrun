// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Physics] Returns the address of +0x04 in the object.
// NAME: Havok_GetAddress_04_00aaf070
struct S {
    char pad_0[0x4];
    int f_4;
    int* Havok_FUN_00aaf070();
};

// FUNCTION: 00aaf070
int* S::Havok_FUN_00aaf070()
{
    return &f_4;
}
