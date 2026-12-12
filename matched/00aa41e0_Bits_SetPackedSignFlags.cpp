// STATUS: 90.4% Sign flag packing uses a different mask and shift order
struct Packed {
    char pad[9];
    unsigned char reference;
    unsigned short first, second;
    void SetPackedSignFlags(unsigned a, unsigned b, int index);
};

// FUNCTION: 00aa41e0
void Packed::SetPackedSignFlags(unsigned a, unsigned b, int index) {
    int ref = reference;
    int v = index & 3;
    int w = ref & 3;
    if ((unsigned)v < (unsigned)w)
        a = ~a;
    a <<= 14;
    if (index < ref)
        b = ~b;
    first = (first & 0x3fff) | a;
    second = (second & 0x3fff) | (b << 14);
}
