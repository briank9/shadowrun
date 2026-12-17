// STATUS: MATCH
// FUNCTION: 0x009b91c0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Mask {
    unsigned int bits;
    void clear(int bit) {
        bits &= ~(1u << bit);
    }
};
void (Mask::*p_keep)(int) = &Mask::clear;
