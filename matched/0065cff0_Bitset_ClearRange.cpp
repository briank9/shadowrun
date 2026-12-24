// STATUS: MATCH
// DOES: [Network] Sets a range of bits of a message to zero.
// NAME: Netlib::Bitstream::ClearBits
void __cdecl w_memset(void* p, unsigned char c, unsigned int n);

struct Bitset {
    char pad_0[8];
    unsigned char* data;
    void ClearRange(unsigned int start, unsigned int count);
};

static inline unsigned char LowMask(unsigned int n) { return (unsigned char)((unsigned char)(1 << n) - 1); }

// FUNCTION: 0065cff0
void Bitset::ClearRange(unsigned int start, unsigned int count) {
    unsigned int byte = start >> 3;
    unsigned int bit = start & 7;
    if (bit > 0) {
        unsigned int n = 8 - bit;
        if (n > count) n = count;
        data[byte] &= ~(unsigned char)(LowMask(n) << bit);
        count -= n;
        byte++;
    }
    if (count >= 8) {
        unsigned int k = count >> 3;
        w_memset(data + byte, 0, k);
        count -= k << 3;
        byte += k;
    }
    if (count > 0) {
        data[byte] &= ~LowMask(count);
    }
}
