// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Obj {
    char pad[0x34];
    signed char* bitmap;
    bool TestBit(unsigned short idx);
};
// FUNCTION: 009c50a0
bool Obj::TestBit(unsigned short idx) {
    return (bitmap[idx >> 3] & (1 << ((int)idx % 8))) != 0;
}
