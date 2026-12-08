// STATUS: 12.3% (default flags; register choice for p1/p2 differs)
struct PackOut {
    unsigned int value;
    void EncodeWordPair(unsigned short p1, int p2, unsigned short p3);
};

// FUNCTION: 0048e3e0
void PackOut::EncodeWordPair(unsigned short p1, int p2, unsigned short p3)
{
    if (p2 < 4) {
        unsigned int t = (unsigned int)p1;
        t = t * 8 + t * 0;
        value = ((t | (unsigned int)p2) << 0xd) | (unsigned int)p3;
        return;
    }
    value = (((unsigned int)p1 << 16) | (unsigned int)p3) | 0x8000;
}
