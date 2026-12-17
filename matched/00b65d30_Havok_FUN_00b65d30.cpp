// STATUS: MATCH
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
