// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a5fb0
// STATUS: MATCH
// DOES: [Audio] Clears +0x00, +0x04, +0x08, +0x0c, +0x10, +0x14 and +0x18 of the object, sets +0x1c to -1 and returns the object; used by WwiseObject_Init_0195ae98.

struct Obj {
    int a0, a1, a2, a3, a4, a5, a6;
    int a7;
    Obj();
};

Obj::Obj() : a0(0), a1(0), a2(0), a3(0), a4(0), a5(0), a6(0), a7(-1) {}
