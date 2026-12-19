// FUNCTION: 0048e3e0
// FLAGS: /O2 /Gy
struct Pack {
    unsigned int m_val;
    void Encode(unsigned short a, int mode, unsigned short b);
};
void Pack::Encode(unsigned short a, int mode, unsigned short b) {
    unsigned int v = a;
    if (mode < 4) {
        v = ((v << 3) | mode) << 13 | b;
    } else {
        v = (v << 16) | b | 0x8000;
    }
    m_val = v;
}
