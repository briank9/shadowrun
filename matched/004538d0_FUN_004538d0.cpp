// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Menus] Returns the address of the part at offset 0x46 of the object.
#pragma pack(push, 1)
struct S {
    char pad_0[0x46];
    int f_46;
    int* FUN_004538d0();
};
#pragma pack(pop)

// FUNCTION: 004538d0
int* S::FUN_004538d0()
{
    return &f_46;
}
