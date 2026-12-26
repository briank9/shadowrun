// STATUS: MATCH (automatch: template getteradd)
// DOES: [Core] Returns the value at +0x00 of the object minus 12.
// NAME: Havok_Get_Computed_00a4a970
struct S {
    int f_0;
    int Havok_FUN_00a4a970();
};

// FUNCTION: 00a4a970
int S::Havok_FUN_00a4a970()
{
    return f_0 - 0xc;
}
