// STATUS: MATCH
// DOES: [Network] Tells whether any bit in a range of a message is set.
// NAME: Netlib::Bitstream::AnyBitSet
extern "C" unsigned char __cdecl FUN_00636c20(const unsigned char* p, unsigned int count);

struct BitSrc {
    char pad[8];
    unsigned char* data;
    bool FUN_0065d090(unsigned int pos, unsigned int n);
};

// FUNCTION: 0065d090
bool BitSrc::FUN_0065d090(unsigned int pos, unsigned int n) {
    unsigned int idx = pos >> 3;
    unsigned int off = pos & 7;
    unsigned int acc = 0;
    if (off > 0) {
        unsigned int cnt = 8 - off;
        if (cnt > n)
            cnt = n;
        acc = (((1u << cnt) - 1) << off) & data[idx];
        n -= cnt;
        idx++;
    }
    if (n >= 8) {
        unsigned int k = n >> 3;
        acc |= FUN_00636c20(data + idx, k);
        n = n - (k << 3);
        idx += k;
    }
    if (n > 0)
        acc |= data[idx] & ((1u << n) - 1);
    return acc != 0;
}
