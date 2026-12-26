// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Memory] Fills a buffer with zeros.
struct S {
    char pad0[0xc];
    unsigned char* buf;
    char pad1[0x6];
    unsigned short len;
    void Buffer_ZeroFill();
};
// FUNCTION: 009bf350
void S::Buffer_ZeroFill() { if (!buf) return; unsigned char* p = buf; for (unsigned int i = 0; i < len; ++i, ++p) *p = 0; }
