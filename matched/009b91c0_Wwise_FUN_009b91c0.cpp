// STATUS: MATCH
// FUNCTION: 0x009b91c0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Math] Clears one bit of the first value.
// NAME: Bits_Clear_009b91c0

struct Mask {
    unsigned int bits;
    void clear(int bit) {
        bits &= ~(1u << bit);
    }
};
void (Mask::*p_keep)(int) = &Mask::clear;
