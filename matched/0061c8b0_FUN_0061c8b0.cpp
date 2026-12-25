// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x58 of the object.
struct S {
    char pad_0[0x58];
    int f_58;
    int* FUN_0061c8b0();
};

// FUNCTION: 0061c8b0
int* S::FUN_0061c8b0()
{
    return &f_58;
}
