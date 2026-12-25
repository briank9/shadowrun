// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Bots] Returns the address of the part at offset 0x484 of the object.
struct S {
    char pad_0[0x484];
    int f_484;
    int* FUN_008fcce0();
};

// FUNCTION: 008fcce0
int* S::FUN_008fcce0()
{
    return &f_484;
}
