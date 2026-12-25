// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0x474 of the object.
struct S {
    char pad_0[0x474];
    int f_474;
    int* FUN_00789120();
};

// FUNCTION: 00789120
int* S::FUN_00789120()
{
    return &f_474;
}
