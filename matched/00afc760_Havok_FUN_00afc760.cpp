// STATUS: MATCH
// DOES: [Physics] Writes the byte at +0x22 of the object to the place given by the argument and returns the argument.
// NAME: Havok_Get_ToResult_00afc760
struct HkByteHolder {
    char pad_0[0x22];
    unsigned char b22;
    unsigned char* GetByte(unsigned char* out);
};

// FUNCTION: 00afc760
unsigned char* HkByteHolder::GetByte(unsigned char* out)
{
    *out = b22;
    return out;
}
