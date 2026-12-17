// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009aaae0
// STATUS: MATCH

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
