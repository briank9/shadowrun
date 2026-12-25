// STATUS: MATCH (automatch: template getteradd)
// DOES: [Core] Returns the 32-bit value at offset 4 of the object times 0x80.
struct S {
    char pad_0[0x4];
    int f_4;
    int FUN_00546d60();
};

// FUNCTION: 00546d60
int S::FUN_00546d60()
{
    return f_4 << 7;
}
