// STATUS: MATCH
// DOES: [Network] Reads a number with a sign from a message, with a given number of bits.
struct Reader {
    void Read(unsigned*, unsigned);
    void Signed(int* out, unsigned width);
};
// FUNCTION: 0065da30
void Reader::Signed(int* out, unsigned width) {
    unsigned value = 0;
    Read(&value, width);
    if (width < 32) {
        if (value & (1u << (width - 1)))
            value |= ~0u << width;
        *out = (int)value;
    } else {
        *out = (int)value;
    }
}
