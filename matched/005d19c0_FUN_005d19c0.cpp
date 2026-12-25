// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x8c of the object.
struct S {
    char pad_0[0x8c];
    int f_8c;
    int* FUN_005d19c0();
};

// FUNCTION: 005d19c0
int* S::FUN_005d19c0()
{
    return &f_8c;
}
