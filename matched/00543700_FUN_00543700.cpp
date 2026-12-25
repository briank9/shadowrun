// STATUS: MATCH
// DOES: [Core] Returns the sum of the 32-bit value at offset 0xc0 of the object and the given value times 4.
// Element address: &base[i] with base pointer at +0xc0 and i an unsigned short argument.
struct S {
    char pad_0[0xc0];
    int* base;
    int* At(unsigned short i) const;
};

// FUNCTION: 00543700
int* S::At(unsigned short i) const
{
    return &base[i];
}
