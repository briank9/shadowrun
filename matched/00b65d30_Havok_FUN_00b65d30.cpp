// STATUS: MATCH
// DOES: [Physics] Writes the byte at +0x10 of the object to the place given by the argument and returns the argument.
// NAME: Havok_Get_ToResult_00b65d30
struct HkByteGet_00b65d30 {
    char pad_0[0x10];
    unsigned char b10;
    unsigned char* GetByte(unsigned char* out);
};

// FUNCTION: 00b65d30
unsigned char* HkByteGet_00b65d30::GetByte(unsigned char* out)
{
    *out = b10;
    return out;
}
