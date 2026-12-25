// STATUS: MATCH (automatch: template getteradd)
// DOES: [Core] Returns the bits 0x1 of the 32-bit value at offset 0x190 of the object.
struct S {
    char pad_0[0x190];
    int f_190;
    int FUN_006acad0();
};

// FUNCTION: 006acad0
int S::FUN_006acad0()
{
    return f_190 & 1;
}
