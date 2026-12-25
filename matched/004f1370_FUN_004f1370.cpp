// STATUS: MATCH (automatch: template getteradd)
// DOES: [Core] Returns the bits 0xc0 of the 32-bit value at offset 0x28 of the object.
struct S {
    char pad_0[0x28];
    int f_28;
    int FUN_004f1370();
};

// FUNCTION: 004f1370
int S::FUN_004f1370()
{
    return f_28 & 0xc0;
}
