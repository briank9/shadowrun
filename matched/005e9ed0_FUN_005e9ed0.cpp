// STATUS: 8.6% bit-pack of four bool args into low nibble; original keeps this in eax and value in ecx (53 vs 58 bytes)
// FUNCTION: 005e9ed0
struct Flags4 {
    unsigned int v;
    void Set4(bool a, bool b, bool c, bool d);
};
void Flags4::Set4(bool a, bool b, bool c, bool d) {
    v = (v & ~0xfu) | ((unsigned)d << 3) | ((unsigned)c << 2) | ((unsigned)b << 1) | (unsigned)a;
}
