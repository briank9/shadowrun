// STATUS: MATCH (automatch: template vecsize)
// DOES: [Animation] If the value at +0x04 of the object is zero, returns 0; otherwise returns the number of entries of 8 bytes from the value at +0x04 to the value at +0x0c.
struct E { char b[8]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    char pad_8[0x4];
    E* f_c;
    unsigned int FUN_00bd5b10() const;
};

// FUNCTION: 00bd5b10
unsigned int S::FUN_00bd5b10() const
{
    return f_4 == 0 ? 0 : f_c - f_4;
}
