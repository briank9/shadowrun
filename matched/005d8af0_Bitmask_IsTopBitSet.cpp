// STATUS: 28.6% original loads into al and shifts al (8-bit ops); ours zero-extends with movzx/shr eax. Tried /O1 and a /128 variant, same.
struct Bitmask {
    unsigned char IsTopBitSet(int index);
};

// FUNCTION: 005d8af0
unsigned char Bitmask::IsTopBitSet(int index) {
    unsigned char b = ((unsigned char*)this)[index];
    return b >> 7;
}
