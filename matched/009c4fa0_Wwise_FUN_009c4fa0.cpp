// FUNCTION: 0x009c4fa0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Bitset {
    char pad[0x30];
    unsigned char* bits;
    void ClearBit(unsigned short idx);
};
void Bitset::ClearBit(unsigned short idx) {
    bits[idx >> 3] &= ~(unsigned char)(1 << ((int)idx % 8));
}
