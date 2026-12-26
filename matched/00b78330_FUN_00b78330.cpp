// STATUS: MATCH (100.0% byte-identical, 64 bytes)
// FUNCTION: 0x00b78330
// FLAGS: /O1 /Gy
// DOES: [UI] Creates the data of a tab scene for a menu handle.
// NAME: XuiTabScene_Create
void* __stdcall Alloc(unsigned int sz);
struct Obj {
    void* p0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    Obj() : f4(0), fc(-1), f10(0), f8(1), f14(1) {}
    static void* operator new(unsigned int sz) { return Alloc(sz); }
};
// FUNCTION: 00b78330
long __stdcall FUN_00b78330(void* p, Obj** out) {
    Obj* o = new Obj();
    if (!o) return (long)0x8007000e;
    o->p0 = p;
    *out = o;
    return 0;
}
