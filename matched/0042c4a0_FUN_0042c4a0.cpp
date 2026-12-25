// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x58 of the object.
struct S {
    char pad_0[0x58];
    int f_58;
    int* FUN_0042c4a0();
};

// FUNCTION: 0042c4a0
int* S::FUN_0042c4a0()
{
    return &f_58;
}
