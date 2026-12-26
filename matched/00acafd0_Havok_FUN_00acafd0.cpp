// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Physics] Returns the address of +0x30 in the object.
// NAME: Havok_GetAddress_30_00acafd0
struct S {
    char pad_0[0x30];
    int f_30;
    int* Havok_FUN_00acafd0();
};

// FUNCTION: 00acafd0
int* S::Havok_FUN_00acafd0()
{
    return &f_30;
}
