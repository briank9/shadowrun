// STATUS: MATCH
// FUNCTION: 00bcb1a0
struct BitmapGetter {
    char pad_0[0x18];
    unsigned int bits;
    unsigned int ComputeBitmapSize();
};

unsigned int BitmapGetter::ComputeBitmapSize() {
    return ((bits + 7) >> 3) + 1;
}
