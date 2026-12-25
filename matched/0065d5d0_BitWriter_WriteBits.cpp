// STATUS: MATCH
// DOES: [Network] Writes the given number of bits (up to one byte) into a message; marks an error when there is not enough room.
struct BitWriter {
    char pad0[8];
    int base;          // +0x08
    char pad1[8];
    unsigned pos;      // +0x14
    unsigned limit;    // +0x18
    char pad2[0x15];
    unsigned char overflow;  // +0x31
    void WriteBits(unsigned char* src, unsigned bits);
};
// FUNCTION: 0065d5d0
void BitWriter::WriteBits(unsigned char* src, unsigned bits) {
    unsigned p = pos;
    overflow |= (limit - p < bits);
    if (overflow == 0) {
        unsigned* w = (unsigned*)((p >> 3) + base);
        *w |= (unsigned)*src << (p & 7);
        pos += bits;
    }
}
