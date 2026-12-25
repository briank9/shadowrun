// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0x454 of the object.
struct S {
    char pad_0[0x454];
    int f_454;
    int* FUN_00800120();
};

// FUNCTION: 00800120
int* S::FUN_00800120()
{
    return &f_454;
}
