// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Physics] Returns the address of +0x200 in the object.
// NAME: Havok_GetAddress_200
struct S {
    char pad_0[0x200];
    int f_200;
    int* Havok_FUN_00aa3f60();
};

// FUNCTION: 00aa3f60
int* S::Havok_FUN_00aa3f60()
{
    return &f_200;
}
