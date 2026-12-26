// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Physics] Returns the address of +0x90 in the object.
// NAME: Havok_GetAddress_90
struct S {
    char pad_0[0x90];
    int f_90;
    int* Havok_FUN_00ad2bf0();
};

// FUNCTION: 00ad2bf0
int* S::Havok_FUN_00ad2bf0()
{
    return &f_90;
}
