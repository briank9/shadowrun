// STATUS: MATCH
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
