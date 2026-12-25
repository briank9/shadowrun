// STATUS: MATCH
// DOES: [Network] Reads a key part from a message: one bit for its flag, then 16 bytes.
struct BitReader {
    void ReadBool(unsigned char* p);
    void ReadBit(unsigned char* p);
    void ReadFlagAnd16Bits(unsigned char* p);
};
// FUNCTION: 00639d60
void BitReader::ReadFlagAnd16Bits(unsigned char* p) {
    *p = 0;
    ReadBool(p + 1);
    int n = 16;
    unsigned char* q = p + 2;
    do {
        --n;
        ReadBit(q);
        ++q;
    } while (n != 0);
}
