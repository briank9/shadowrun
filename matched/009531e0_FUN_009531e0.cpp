// STATUS: MATCH (automatch: template vecsize)
// DOES: [Containers] Returns the number of 4-byte entries of an array, or 0 when it has no memory (start pointer at offset 0xe8, end pointer at offset 0xec).
struct S {
    char pad_0[0xe8];
    int* f_e8;
    int* f_ec;
    unsigned int FUN_009531e0() const;
};

// FUNCTION: 009531e0
unsigned int S::FUN_009531e0() const
{
    return f_e8 == 0 ? 0 : f_ec - f_e8;
}
