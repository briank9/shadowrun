// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Tells whether the bit with the given number is set in a list of bits.
struct Obj {
    char pad[0x30];
    signed char* bitmap;
    bool TestBit(unsigned short idx);
};
// FUNCTION: 009c4fd0
bool Obj::TestBit(unsigned short idx) {
    return (bitmap[idx >> 3] & (1 << ((int)idx % 8))) != 0;
}
