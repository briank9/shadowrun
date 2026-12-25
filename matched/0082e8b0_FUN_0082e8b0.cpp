// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0xa8 of the object.
struct S {
    char pad_0[0xa8];
    int f_a8;
    int* FUN_0082e8b0();
};

// FUNCTION: 0082e8b0
int* S::FUN_0082e8b0()
{
    return &f_a8;
}
