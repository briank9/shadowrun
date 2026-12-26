// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Physics] Returns the address of +0x74 in the object.
// NAME: Havok_GetAddress_74_00b58fa0
struct S {
    char pad_0[0x74];
    int f_74;
    int* Havok_FUN_00b58fa0();
};

// FUNCTION: 00b58fa0
int* S::Havok_FUN_00b58fa0()
{
    return &f_74;
}
