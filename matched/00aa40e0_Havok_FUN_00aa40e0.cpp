// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Physics] Returns the address of +0x4c in the object.
// NAME: Havok_GetAddress_4c
struct S {
    char pad_0[0x4c];
    int f_4c;
    int* Havok_FUN_00aa40e0();
};

// FUNCTION: 00aa40e0
int* S::Havok_FUN_00aa40e0()
{
    return &f_4c;
}
