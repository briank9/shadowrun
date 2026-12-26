// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Physics] Returns the address of +0x34 in the object.
// NAME: Havok_GetAddress_34
struct S {
    char pad_0[0x34];
    int f_34;
    int* Havok_FUN_00aa3fa0();
};

// FUNCTION: 00aa3fa0
int* S::Havok_FUN_00aa3fa0()
{
    return &f_34;
}
