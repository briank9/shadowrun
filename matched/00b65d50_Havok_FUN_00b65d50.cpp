// STATUS: MATCH
// DOES: [Physics] Writes the byte at +0x12 of the object to the place given by the argument and returns the argument.
// NAME: Havok_Get_ToResult_00b65d50
struct HkByteGet_00b65d50 {
    char pad_0[0x12];
    unsigned char b12;
    unsigned char* GetByte(unsigned char* out);
};

// FUNCTION: 00b65d50
unsigned char* HkByteGet_00b65d50::GetByte(unsigned char* out)
{
    *out = b12;
    return out;
}
