// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Physics] Returns the address of +0x1e0 in the object.
// NAME: Havok_GetAddress_1e0
struct S {
    char pad_0[0x1e0];
    int f_1e0;
    int* Havok_FUN_00b562c0();
};

// FUNCTION: 00b562c0
int* S::Havok_FUN_00b562c0()
{
    return &f_1e0;
}
