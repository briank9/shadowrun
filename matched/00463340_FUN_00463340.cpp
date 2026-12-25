// STATUS: MATCH (automatch: template getteradd)
// DOES: [Core] Returns the 32-bit value at offset 8 of the object minus 4.
struct S {
    char pad_0[0x8];
    int f_8;
    int FUN_00463340();
};

// FUNCTION: 00463340
int S::FUN_00463340()
{
    return f_8 - 4;
}
