// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009aaae0
// STATUS: MATCH
// DOES: [Audio] Clears the bits ffff in the value at +0x10 of the object, clears +0x00, +0x04, +0x08 and +0x0c and returns the object.
// NAME: Wwise_Obj_Init_009aaae0

struct Obj {
    int a, b, c, d;
    unsigned int f0 : 1;
    unsigned int f1 : 15;
    unsigned int f2 : 16;
    Obj();
};

Obj::Obj() {
    f0 = 0;
    f1 = 0;
    a = 0;
    b = 0;
    c = 0;
    d = 0;
}
