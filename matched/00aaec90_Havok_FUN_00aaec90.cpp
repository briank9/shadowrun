// STATUS: 66.1% vptr store is emitted before the Base2 call (original stores it after the call)
// FLAGS: /O2 /Gy
extern int g_vtaaec90;
struct Hd550 { unsigned lo; unsigned hi; };
struct Sub550 { char pad[0x10]; unsigned char off; };
struct Obj550 {
    void* vt;
    char pad4[0xc];
    Sub550 sub10;
    char pad21[0x37];
    Hd550 a58;
    Hd550 b60;
    Hd550 c68;
    void Base2(int a, int b);
    Obj550* Init(int a);
};

// FUNCTION: 00aaec90
Obj550* Obj550::Init(int a) {
    vt = &g_vtaaec90;
    Base2(a, 2);
    a58.lo = 0; a58.hi = 0;
    b60.lo = 0x80000000u; b60.hi = 0;
    c68.lo = 0; c68.hi = 0x80000000u;
    { Sub550* s = &sub10; s->off = (unsigned char)((char*)this - (char*)s); }
    return this;
}
