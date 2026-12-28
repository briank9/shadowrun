// STATUS: MATCH
// FUNCTION: 0x009c5070
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Clears the bit with the given number in a list of bits.

struct Bitset {
    char pad[0x34];
    unsigned char* bits;
    void ClearBit(unsigned short idx);
};
void Bitset::ClearBit(unsigned short idx) {
    bits[idx >> 3] &= ~(unsigned char)(1 << ((int)idx % 8));
}
