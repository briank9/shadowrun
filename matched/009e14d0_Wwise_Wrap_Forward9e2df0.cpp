// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009e14d0
// STATUS: MATCH
// DOES: [Audio] Calls 009e2df0 and returns the object.

struct Obj {
    void Cleanup_009e2df0();
    Obj(int a);
};

Obj::Obj(int a) {
    Cleanup_009e2df0();
}
