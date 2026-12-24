// STATUS: MATCH
// DOES: [Network] Copies a number of bits from one message into another.
// NAME: Netlib::Bitstream::WriteBitsFrom
struct Bitstream {
    char pad0[8];
    unsigned char* data;     // +0x08
    char pad1[8];
    unsigned pos;            // +0x14
    unsigned limit;          // +0x18
    char pad2[0x15];
    unsigned char overflow;  // +0x31
    __declspec(noalias) void PutBits(unsigned char v, unsigned n, unsigned* byteIdx, unsigned* bitIdx);
    void ReadBits(Bitstream* src, unsigned srcPos, unsigned count);
};

// FUNCTION: 0065cec0
void Bitstream::ReadBits(Bitstream* src, unsigned srcPos, unsigned count) {
    unsigned p = pos;
    overflow |= (limit - p < count);
    if (overflow == 0) {
        unsigned dbit, dbyte;
        unsigned sbyte = srcPos;
        sbyte >>= 3;
        unsigned sbit = srcPos & 7;
        dbyte = p >> 3;
        dbit = p & 7;
        if (count != 0 && sbit != 0) {
            unsigned n = 8 - sbit;
            unsigned char v = (unsigned char)(src->data[sbyte] >> sbit);
            if (n > count) {
                v &= (unsigned char)((unsigned char)(1 << count) - 1);
                n = count;
            }
            PutBits(v, n, &dbyte, &dbit);
            sbyte++;
            count -= n;
        }
        if (count >= 8) {
            unsigned char sh = (unsigned char)(8 - dbit);
            unsigned k = count >> 3;
            do {
                unsigned char b = src->data[sbyte];
                data[dbyte++] |= (unsigned char)(b << dbit);
                sbyte++;
                data[dbyte] |= (unsigned char)(b >> sh);
                count -= 8;
                pos += 8;
            } while (--k);
        }
        if (count != 0)
            PutBits(src->data[sbyte] & (unsigned char)((unsigned char)(1 << count) - 1), count, &dbyte, &dbit);
    }
}
