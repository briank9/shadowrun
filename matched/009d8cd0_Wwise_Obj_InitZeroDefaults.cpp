// STATUS: MATCH
// FUNCTION: 0x009d8cd0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Clears +0x00, +0x04, +0x08, +0x0c, +0x10, +0x14, +0x18 and +0x1c of the object, sets +0x20 to 1 and clears +0x3c, +0x40, +0x44 and +0x48; used by DestroyPool.

struct Obj {
    int f0, f4, f8, fc, f10;
    unsigned char f14;
    int f18, f1c, f20;
    int pad[6];
    int f3c, f40, f44, f48;
    void Reset();
};
void Obj::Reset() {
    f0 = 0; f4 = 0; f8 = 0; fc = 0; f10 = 0;
    f14 = 0;
    f18 = 0; f1c = 0; f20 = 1;
    f3c = 0; f40 = 0; f44 = 0; f48 = 0;
}
