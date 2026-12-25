// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 4 of the object.
struct S {
    char pad_0[0x4];
    int f_4;
    int* FUN_005d9670();
};

// FUNCTION: 005d9670
int* S::FUN_005d9670()
{
    return &f_4;
}
