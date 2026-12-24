// STATUS: MATCH
// DOES: [Network] Reads any number of bits from a message into memory.
// NAME: Netlib::Bitstream::ReadBitBlock
struct BitStream {
    char reserved[8];
    unsigned char* data;
    unsigned bytes, capacity, position, bits;
    char padding[0x15];
    bool error;
    void ReadBytes(unsigned char*, unsigned);
    void ReadBits(unsigned char*, unsigned);
};

// FUNCTION: 0065e0b0
void BitStream::ReadBits(unsigned char* dst, unsigned count) {
    unsigned whole = count >> 3;
    if (whole)
        ReadBytes(dst, whole);
    int remaining = count & 7;
    if (remaining > 0) {
        error |= bits - position < static_cast<unsigned>(remaining);
        if (!error) {
            unsigned word = *reinterpret_cast<unsigned*>(data + (position >> 3));
            unsigned mask = ~0u >> (32 - remaining);
            dst[whole] = static_cast<unsigned char>((word >> (position & 7)) & mask);
            position += remaining;
        }
    }
}
