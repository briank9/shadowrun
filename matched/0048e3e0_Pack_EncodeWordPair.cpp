// STATUS: 58.6% (58 bytes vs 57; t<<3 instead of t*8+t*0 gives 3-add shape but one extra byte; p2 load order still differs)
struct PackOut {
    unsigned int value;
    void EncodeWordPair(unsigned short p1, int p2, unsigned short p3);
};

// FUNCTION: 0048e3e0
void PackOut::EncodeWordPair(unsigned short p1, int p2, unsigned short p3)
{
    if (p2 < 4) {
        unsigned int t = (unsigned int)p1;
        t = t << 3;
        value = ((t | (unsigned int)p2) << 0xd) | (unsigned int)p3;
        return;
    }
    value = (((unsigned int)p1 << 16) | (unsigned int)p3) | 0x8000;
}
