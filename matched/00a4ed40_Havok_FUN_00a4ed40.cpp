// STATUS: MATCH
// DOES: [Core] Returns the byte at the address the argument plus the value at +0x00 of the object.
// NAME: Havok_Get_Computed_00a4ed40
struct S {
    unsigned f_0;
    unsigned char Havok_FUN_00a4ed40(const unsigned char* p) const;
};

// FUNCTION: 00a4ed40
unsigned char S::Havok_FUN_00a4ed40(const unsigned char* p) const
{
    return p[f_0];
}
