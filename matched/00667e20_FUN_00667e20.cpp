// STATUS: 21.1% improved from 12.3% (BaseObj ctor for a0/b/vt/c50/c54)
struct BaseObj {
    int a0; int a4; void* vt; unsigned char b; char pad1[0x43]; int c50; int c54;
    BaseObj() { a0 = 0; b = 0; vt = (void*)0xf0afe0; c50 = 0; c54 = (int)0x80000000u; }
};
struct Obj : BaseObj {
    char pad2[0x70]; int c8; int cc;
    Obj(int x, int y);
};
// FUNCTION: 00667e20
Obj::Obj(int x, int y) {
    a4 = (int)0xffff0000u;
    c8 = y; cc = x;
}
