// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0x88 of the object.
struct S {
    char pad_0[0x88];
    int f_88;
    int* FUN_0082e8a0();
};

// FUNCTION: 0082e8a0
int* S::FUN_0082e8a0()
{
    return &f_88;
}
