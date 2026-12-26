// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Physics] Returns the address of +0x6c in the object.
// NAME: Havok_GetAddress_6c_00ac2230
struct S {
    char pad_0[0x6c];
    int f_6c;
    int* Havok_FUN_00ac2230();
};

// FUNCTION: 00ac2230
int* S::Havok_FUN_00ac2230()
{
    return &f_6c;
}
