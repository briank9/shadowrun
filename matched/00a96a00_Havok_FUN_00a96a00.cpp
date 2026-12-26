// STATUS: MATCH (automatch: template getteradd)
// DOES: [Physics] Returns the low 31 bits of the value at +0x08 of the object.
// NAME: Havok_GetBits_00a96a00
struct S {
    char pad_0[0x8];
    int f_8;
    int Havok_FUN_00a96a00();
};

// FUNCTION: 00a96a00
int S::Havok_FUN_00a96a00()
{
    return f_8 & 0x7fffffff;
}
