// STATUS: MATCH
// DOES: [Network] Writes a 32-bit number into a message.
// NAME: Netlib::Bitstream::Write32_0065d250
struct BitWriter {
    char pad_0[8];
    char* buf;
    char pad_c[8];
    unsigned pos;
    unsigned limit;
    char pad_1c[0x31 - 0x1c];
    unsigned char overflow;
    void Flush32(const unsigned* src);
};

// FUNCTION: 0065d250
void BitWriter::Flush32(const unsigned* src)
{
    overflow |= (limit - pos < 32);
    if (!overflow) {
        unsigned* words = (unsigned*)(buf + (pos >> 3));
        unsigned __int64 value = (unsigned __int64)*src << (pos & 7);
        value |= (unsigned __int64)words[1] << 32;
        value |= words[0];
        words[0] = (unsigned)value;
        words[1] = (unsigned)(value >> 32);
        pos += 32;
    }
}
