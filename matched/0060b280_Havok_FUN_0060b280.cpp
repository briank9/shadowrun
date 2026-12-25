// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the bits 0x3fffffff of the 32-bit value at offset 8 of the object.
struct S {
    char pad_0[0x8];
    int f_8;
    int Havok_FUN_0060b280();
};

// FUNCTION: 0060b280
int S::Havok_FUN_0060b280()
{
    return f_8 & 0x3fffffff;
}
