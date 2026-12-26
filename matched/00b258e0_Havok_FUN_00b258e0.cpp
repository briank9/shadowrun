// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Physics] Returns the address of +0x06 in the object.
// NAME: Havok_GetAddress_06
#pragma pack(push, 1)
struct S {
    char pad_0[0x6];
    int f_6;
    int* Havok_FUN_00b258e0();
};
#pragma pack(pop)

// FUNCTION: 00b258e0
int* S::Havok_FUN_00b258e0()
{
    return &f_6;
}
