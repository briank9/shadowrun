// STATUS: MATCH
// DOES: [Network] Writes a number of up to 64 bits into a message, the lower 32 bits first.
struct Bitstream {
    void WriteWord(const unsigned*);
    void WriteBits(const unsigned*, unsigned);
    void WriteBits64(const unsigned __int64*, unsigned);
};

// FUNCTION: 0065d800
void Bitstream::WriteBits64(const unsigned __int64* data, unsigned bits) {
    if (bits > 32) {
        unsigned low = (unsigned)*data;
        unsigned high = (unsigned)(*data >> 32);
        WriteWord(&low);
        WriteBits(&high, bits - 32);
    } else {
        unsigned low = (unsigned)*data;
        WriteBits(&low, bits);
    }
}
