// STATUS: MATCH (automatch: template getteradd)
// DOES: [Core] Returns the value at +0x04 of the object plus 13.
// NAME: Havok_Get_Computed_00a4ece0
struct S {
    char pad_0[0x4];
    char* f_4;
    char* Havok_FUN_00a4ece0();
};

// FUNCTION: 00a4ece0
char* S::Havok_FUN_00a4ece0()
{
    return f_4 + 0xd;
}
