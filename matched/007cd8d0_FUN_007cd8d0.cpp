// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x60 of the object.
struct S {
    char pad_0[0x60];
    int f_60;
    int* FUN_007cd8d0();
};

// FUNCTION: 007cd8d0
int* S::FUN_007cd8d0()
{
    return &f_60;
}
