// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Physics] Returns the address of +0x40 in the object.
// NAME: Havok_GetAddress_40_00ad2ce0
struct S {
    char pad_0[0x40];
    int f_40;
    int* Havok_FUN_00ad2ce0();
};

// FUNCTION: 00ad2ce0
int* S::Havok_FUN_00ad2ce0()
{
    return &f_40;
}
