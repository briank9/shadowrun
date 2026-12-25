// STATUS: MATCH
// DOES: [Network] Writes up to eight bits into a byte array at the current place and moves the place on.
typedef unsigned char byte;
struct BitWriter {
    int pad[2];
    byte* buffer;
    int gap[2];
    unsigned total;
    void put(byte, unsigned, unsigned&, unsigned&);
};

// FUNCTION: 0065ce40
void BitWriter::put(byte value, unsigned count, unsigned& index, unsigned& bit) {
    if (bit + count < 8) {
        buffer[index] |= value << bit;
        bit += count;
    } else {
        buffer[index] |= value << bit;
        ++index;
        buffer[index] |= value >> (8 - bit);
        bit = (bit + count) & 7;
    }
    total += count;
}
