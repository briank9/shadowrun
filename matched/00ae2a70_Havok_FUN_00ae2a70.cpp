// STATUS: MATCH (returns the out pointer)
// DOES: [Physics] Writes the byte at +0xa2 of the object to the place given by the argument and returns the argument.
// NAME: Havok_Get_ToResult_00ae2a70
struct S {
    char pad_0[0xa2];
    unsigned char f_a2;
    unsigned char* Havok_FUN_00ae2a70(unsigned char* out);
};

// FUNCTION: 00ae2a70
unsigned char* S::Havok_FUN_00ae2a70(unsigned char* out)
{
    *out = f_a2;
    return out;
}
