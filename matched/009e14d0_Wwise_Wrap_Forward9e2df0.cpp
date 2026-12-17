// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009e14d0
// STATUS: MATCH

struct Obj {
    void Cleanup();
    Obj(int a);
};

Obj::Obj(int a) {
    Cleanup();
}
