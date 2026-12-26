// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Physics] Returns the address of +0xe8 in the object.
// NAME: Havok_GetAddress_e8
struct S {
    char pad_0[0xe8];
    int f_e8;
    int* Havok_FUN_00aa3fc0();
};

// FUNCTION: 00aa3fc0
int* S::Havok_FUN_00aa3fc0()
{
    return &f_e8;
}
