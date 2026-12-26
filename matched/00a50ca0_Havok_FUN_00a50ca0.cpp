// STATUS: MATCH (returns the out pointer)
// DOES: [Core] Writes the byte at +0x0c of the object to the place given by the argument and returns the argument.
// NAME: Havok_Get_ToResult_00a50ca0
struct S {
    char pad_0[0xc];
    unsigned char f_c;
    unsigned char* Havok_FUN_00a50ca0(unsigned char* out) const;
};

// FUNCTION: 00a50ca0
unsigned char* S::Havok_FUN_00a50ca0(unsigned char* out) const
{
    *out = f_c;
    return out;
}
