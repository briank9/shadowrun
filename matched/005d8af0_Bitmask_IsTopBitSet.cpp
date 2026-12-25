// STATUS: MATCH
// DOES: [AI] Returns the top bit of the chosen byte of the object.
struct Bitmask {
    unsigned char IsTopBitSet(int index);
};

// FUNCTION: 005d8af0
unsigned char Bitmask::IsTopBitSet(int index) {
    unsigned char b = ((unsigned char*)this)[index];
    b >>= 7;
    return b;
}
