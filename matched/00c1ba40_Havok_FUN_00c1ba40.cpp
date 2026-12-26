// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Physics] Returns the address of +0x11c in the object.
// NAME: Havok_GetAddress_11c
struct S {
    char pad_0[0x11c];
    int f_11c;
    int* Havok_FUN_00c1ba40();
};

// FUNCTION: 00c1ba40
int* S::Havok_FUN_00c1ba40()
{
    return &f_11c;
}
