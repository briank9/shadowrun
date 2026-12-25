// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 4 of the object.
struct S {
    char pad_0[0x4];
    int f_4;
    int* FUN_005b8220();
};

// FUNCTION: 005b8220
int* S::FUN_005b8220()
{
    return &f_4;
}
