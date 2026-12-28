// STATUS: MATCH
// DOES: [Network] Reads a 32-bit number from a message.
// NAME: Bitstream_ReadU32_008cf170
// FUNCTION: 008cf170
struct Bitstream {
    void ReadBits(unsigned int* dst, int bits);
    void ReadU32(int unused, unsigned int* out);
};
void Bitstream::ReadU32(int unused, unsigned int* out) {
    unsigned int val = 0xffffffffu;
    ReadBits(&val, 32);
    *out = val;
}
