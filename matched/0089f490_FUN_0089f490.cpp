// STATUS: MATCH (automatch: template vecsize)
// DOES: [Containers] Returns how many 16-byte entries fit into the memory of an array, or 0 when it has none (start pointer at offset 4, end of the memory at offset 0xc).
struct E { char b[16]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    char pad_8[0x4];
    E* f_c;
    unsigned int FUN_0089f490() const;
};

// FUNCTION: 0089f490
unsigned int S::FUN_0089f490() const
{
    return f_4 == 0 ? 0 : f_c - f_4;
}
