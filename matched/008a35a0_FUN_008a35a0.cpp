// STATUS: MATCH (automatch: template vecsize)
// DOES: [Containers] Returns the number of 16-byte entries of an array, or 0 when it has no memory (start pointer at offset 4, end pointer at offset 8).
struct E { char b[16]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* f_8;
    unsigned int FUN_008a35a0() const;
};

// FUNCTION: 008a35a0
unsigned int S::FUN_008a35a0() const
{
    return f_4 == 0 ? 0 : f_8 - f_4;
}
