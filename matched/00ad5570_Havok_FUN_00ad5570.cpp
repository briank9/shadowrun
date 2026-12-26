// STATUS: MATCH
// DOES: [Physics] Stores a number in the upper 7-bit part of a packed 2-byte entry.
// NAME: hkDeactivationIndex_Init_00ad5570
// FUNCTION: 00ad5570
struct Tab5341 {
    char pad_0[0xa];
    unsigned short w[1];
    void SetPacked(unsigned idx, unsigned val);
};

void Tab5341::SetPacked(unsigned idx, unsigned val) {
    unsigned v = (w[idx] & 0xff) & 0x7f;
    v = v | (val << 7);
    w[idx] = (unsigned short)(v << 7);
}
