// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x170 of the object.
struct S {
    char pad_0[0x170];
    int f_170;
    int* FUN_0063cea0();
};

// FUNCTION: 0063cea0
int* S::FUN_0063cea0()
{
    return &f_170;
}
