// STATUS: MATCH
// bit test: bit (i&7) of the byte at bits[i>>3] (bitset at +4)
struct BS {
    int pad_0;
    unsigned char bits[4];
    bool Test(unsigned i);
};

// FUNCTION: 0066b1e0
bool BS::Test(unsigned i) {
    return (bits[i >> 3] & (1u << (i & 7))) != 0;
}
