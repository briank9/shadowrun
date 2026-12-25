// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0xa4 of the object.
struct S {
    char pad_0[0xa4];
    int f_a4;
    int* FUN_007366d0();
};

// FUNCTION: 007366d0
int* S::FUN_007366d0()
{
    return &f_a4;
}
