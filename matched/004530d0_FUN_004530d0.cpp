// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 2 of the object.
#pragma pack(push, 1)
struct S {
    char pad_0[0x2];
    int f_2;
    int* FUN_004530d0();
};
#pragma pack(pop)

// FUNCTION: 004530d0
int* S::FUN_004530d0()
{
    return &f_2;
}
