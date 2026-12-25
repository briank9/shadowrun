// STATUS: MATCH (automatch: template getteradd)
// DOES: [Core] Returns the 32-bit value at offset 8 of the object minus 8.
struct S {
    char pad_0[0x8];
    int f_8;
    int FUN_0045dc20();
};

// FUNCTION: 0045dc20
int S::FUN_0045dc20()
{
    return f_8 - 8;
}
