// STATUS: MATCH
// FUNCTION: 0x009a8740
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Obj {
    int a;
    int b;
    unsigned char flags;
    Obj();
};
Obj::Obj() : a(0), b(0) {
    flags &= ~3;
}
