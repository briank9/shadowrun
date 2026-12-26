// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009e14c0
// STATUS: MATCH

struct Obj {
    void Cleanup_009e2960();
    Obj(int a);
};

Obj::Obj(int a) {
    Cleanup_009e2960();
}
