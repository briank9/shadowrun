// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x78 of the object.
struct S {
    char pad_0[0x78];
    int f_78;
    int* FUN_0063c9f0();
};

// FUNCTION: 0063c9f0
int* S::FUN_0063c9f0()
{
    return &f_78;
}
