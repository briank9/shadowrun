// STATUS: MATCH
struct Flags16 {
    char pad_0[2];
    unsigned short m;
    bool TestBit(unsigned bit);
};
// FUNCTION: 005942f0
bool Flags16::TestBit(unsigned bit) {
    return (m & (1u << bit)) != 0;
}
