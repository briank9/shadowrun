// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0xc8 of the object.
struct S {
    char pad_0[0xc8];
    int f_c8;
    int* FUN_0063c9b0();
};

// FUNCTION: 0063c9b0
int* S::FUN_0063c9b0()
{
    return &f_c8;
}
