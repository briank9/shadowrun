// STATUS: MATCH
struct BitStream {
    char pad[8];
    unsigned char* data;
    char pad_c[8];
    unsigned pos, end;
    char pad_1c[0x15];
    unsigned char overflow;
    void ReadBitsU16(unsigned short* out, unsigned n);
};

// FUNCTION: 0065d610
void BitStream::ReadBitsU16(unsigned short* out, unsigned n)
{
    unsigned p = pos;
    overflow |= end - p < n;
    if (!overflow) {
        unsigned v = *(const unsigned*)(data + (p >> 3));
        *out = (unsigned short)((v >> (p & 7)) & (~0u >> (32 - n)));
        pos += n;
    }
}
