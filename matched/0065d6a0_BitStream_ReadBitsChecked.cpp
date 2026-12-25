// STATUS: MATCH
// DOES: [Network] Reads a number of up to 32 bits from a message; sets the error mark if there are too few bits left.
struct BitStream {
    char pad[8];
    unsigned char* data;
    char pad2[8];
    unsigned pos, end;
    char pad3[0x15];
    unsigned char overflow;
    void readBitsChecked(unsigned*, unsigned);
};

// FUNCTION: 0065d6a0
void BitStream::readBitsChecked(unsigned* out, unsigned n) {
    unsigned p = pos;
    overflow |= end - p < n;
    if (!overflow) {
        const unsigned* w = (const unsigned*)(data + (p >> 3));
        unsigned __int64 bits = ((unsigned __int64)w[1] << 32) | w[0];
        *out = (unsigned)(bits >> (p & 7)) & (~0u >> (32 - n));
        pos += n;
    }
}
