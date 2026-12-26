// STATUS: MATCH (returns the out pointer)
// DOES: [Physics] Writes the byte at +0x04 of the object to the place given by the argument and returns the argument.
// NAME: Havok_Get_ToResult_00a755b0
struct HvByteHolder {
    char pad_0[4];
    unsigned char b_4;
    unsigned char* FUN_00a755b0(unsigned char* out) const;
};

// FUNCTION: 00a755b0
unsigned char* HvByteHolder::FUN_00a755b0(unsigned char* out) const
{
    *out = b_4;
    return out;
}
