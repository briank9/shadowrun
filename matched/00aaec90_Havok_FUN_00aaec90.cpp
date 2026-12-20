// FLAGS: /O2 /Gy /EHs-c-
// FUNCTION: 00aaec90
struct Hd550 { unsigned lo; unsigned hi; Hd550(unsigned l, unsigned h) : lo(l), hi(h) {} };
struct Sub550 { char pad[0x10]; unsigned char off; };
struct Base550 {
    virtual ~Base550();
    char pad4[0xc];
    Sub550 sub10;
    char pad21[0x37];
    Base550(int a, int b);
};
struct Obj550 : Base550 {
    Hd550 a58;
    Hd550 b60;
    Hd550 c68;
    Obj550(int a);
};
Obj550::Obj550(int a) : Base550(a, 2), a58(0, 0), b60(0x80000000u, 0), c68(0, 0x80000000u) {
    { Sub550* s = &sub10; s->off = (unsigned char)((char*)this - (char*)s); }
}
