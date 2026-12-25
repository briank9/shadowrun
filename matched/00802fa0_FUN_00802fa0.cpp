// STATUS: MATCH (automatch: template vecsize)
// DOES: [Containers] Returns the number of 4-byte entries of an array, or 0 when it has no memory (start pointer at offset 0x1c8, end pointer at offset 0x1cc).
struct S {
    char pad_0[0x1c8];
    int* f_1c8;
    int* f_1cc;
    unsigned int FUN_00802fa0() const;
};

// FUNCTION: 00802fa0
unsigned int S::FUN_00802fa0() const
{
    return f_1c8 == 0 ? 0 : f_1cc - f_1c8;
}
