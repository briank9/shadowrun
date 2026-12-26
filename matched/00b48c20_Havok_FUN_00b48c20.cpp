// STATUS: MATCH (automatch: template getteradd)
// DOES: [Physics] Returns the low 31 bits of the value at +0x04 of the object.
// NAME: Havok_GetBits_00b48c20
struct S {
    char pad_0[0x4];
    int f_4;
    int Havok_FUN_00b48c20();
};

// FUNCTION: 00b48c20
int S::Havok_FUN_00b48c20()
{
    return f_4 & 0x7fffffff;
}
