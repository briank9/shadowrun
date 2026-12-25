// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x28 of the object.
struct S {
    char pad_0[0x28];
    int f_28;
    int* FUN_0070c2d0();
};

// FUNCTION: 0070c2d0
int* S::FUN_0070c2d0()
{
    return &f_28;
}
