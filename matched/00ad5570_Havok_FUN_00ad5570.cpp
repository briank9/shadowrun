// STATUS: MATCH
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
