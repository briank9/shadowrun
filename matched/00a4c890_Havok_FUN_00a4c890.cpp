// STATUS: MATCH (automatch: template getteradd)
// DOES: [Reflection] Returns the low 31 bits of the value at +0x04 of the object.
// NAME: Havok_GetBits_00a4c890
struct S {
    char pad_0[0x4];
    int f_4;
    int Havok_FUN_00a4c890();
};

// FUNCTION: 00a4c890
int S::Havok_FUN_00a4c890()
{
    return f_4 & 0x7fffffff;
}
