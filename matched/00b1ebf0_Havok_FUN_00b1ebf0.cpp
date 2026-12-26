// STATUS: MATCH (automatch: template getteradd)
// DOES: [Physics] Returns bit 0 of the value at +0x0c of the object.
// NAME: Havok_GetBits_00b1ebf0
struct S {
    char pad_0[0xc];
    int f_c;
    int Havok_FUN_00b1ebf0();
};

// FUNCTION: 00b1ebf0
int S::Havok_FUN_00b1ebf0()
{
    return f_c & 1;
}
