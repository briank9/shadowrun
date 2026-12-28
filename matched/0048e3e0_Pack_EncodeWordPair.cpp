// STATUS: MATCH
// FUNCTION: 0048e3e0
// FLAGS: /O2 /Gy
// DOES: [Core] Packs two 16-bit numbers and a small mode number into one 32-bit value; the modes 0 to 3 have a form of their own.
// NAME: ClassId_Pack_0048e3e0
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
