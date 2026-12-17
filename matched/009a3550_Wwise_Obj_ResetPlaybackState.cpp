// STATUS: MATCH
// FUNCTION: 0x009a3550
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Obj {
    int f0, f4;
    int f8, fc, f10;
    int f14, f18, f1c;
    int f20, f24, f28;
    int f2c;
    int f30;
    Obj();
};
Obj::Obj() : f8(0), fc(0), f10(0), f20(0), f24(0), f28(0), f30(-1) {}
