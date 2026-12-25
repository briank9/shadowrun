// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x320 of the object.
struct S {
    char pad_0[0x320];
    int f_320;
    int* FUN_00812b30();
};

// FUNCTION: 00812b30
int* S::FUN_00812b30()
{
    return &f_320;
}
