// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Menus] Returns the address of the part at offset 0x4e of the object.
#pragma pack(push, 1)
struct S {
    char pad_0[0x4e];
    int f_4e;
    int* FUN_00453190();
};
#pragma pack(pop)

// FUNCTION: 00453190
int* S::FUN_00453190()
{
    return &f_4e;
}
