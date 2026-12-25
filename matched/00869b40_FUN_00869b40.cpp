// STATUS: MATCH (automatch: template vecsize)
// DOES: [Containers] Returns how many 4-byte entries fit into the memory of an array, or 0 when it has none (start pointer at offset 4, end of the memory at offset 0xc).
struct S {
    char pad_0[0x4];
    int* f_4;
    char pad_8[0x4];
    int* f_c;
    unsigned int FUN_00869b40() const;
};

// FUNCTION: 00869b40
unsigned int S::FUN_00869b40() const
{
    return f_4 == 0 ? 0 : f_c - f_4;
}
