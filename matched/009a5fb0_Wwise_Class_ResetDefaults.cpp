// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a5fb0
// STATUS: MATCH

struct Obj {
    int a0, a1, a2, a3, a4, a5, a6;
    int a7;
    Obj();
};

Obj::Obj() : a0(0), a1(0), a2(0), a3(0), a4(0), a5(0), a6(0), a7(-1) {}
