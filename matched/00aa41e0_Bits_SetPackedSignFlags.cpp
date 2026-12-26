// STATUS: MATCH
// DOES: [Physics] Stores two values in the top bits of two fields, with the bits turned by the order of two numbers (use not known).
// NAME: hkSignedEdge_SetPacked_00aa41e0
struct Packed {
    char pad[9];
    unsigned char reference;
    unsigned short first, second;
    void SetPackedSignFlags(unsigned a, unsigned b, int index);
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00aa41e0
void Packed::SetPackedSignFlags(unsigned a, unsigned b, int index) {
    int ref = J_(reference);
    int v = index & 3;
    int w = ref & 3;
    if ((unsigned)v < (unsigned)w)
        a = J_(~a);
    a <<= 14;
    if (index < ref)
        b = ~b;
    first = (first & 0x3fff) | a;
    second = (second & 0x3fff) | J_(b << 14);
}
