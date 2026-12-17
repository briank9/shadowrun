// STATUS: MATCH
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
