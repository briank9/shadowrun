// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Constructor of a stream over a block of memory: owner object, address and size, position 0.
// NAME: XuiMemoryStream_ctor
extern char g_Obj_vftable[];
struct Obj {
    void* vt;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    Obj* Init(int a, int b, int c);
};
// FUNCTION: 00ba1776
Obj* Obj::Init(int a, int b, int c) {
    fc = 0;
    f14 = a;
    f4 = b;
    vt = g_Obj_vftable;
    f10 = 1;
    f8 = c;
    return this;
}
