// STATUS: MATCH
struct Hdr0c0 {
    unsigned short a;
    unsigned short b;
    unsigned c4, c8, cc, d0, d4, d8, dc;
    void Reset();
};
// FUNCTION: 00ade0c0
void Hdr0c0::Reset() {
    a = 0;
    b = 3;
    c4 = 0;
    c8 = 0;
    cc = 0;
    d0 = 0;
    d4 = 0;
    d8 = 0;
    dc = 0;
}
