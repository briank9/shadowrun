// STATUS: MATCH
// Table init: 20 entries (a=0, b=0x80000000) from +0x10 on, f1=1, f2=0; returns this.
struct Ent { int a; unsigned b; char pad_8[8]; };
struct Tbl { char pad0; unsigned char f1; unsigned char f2; char pad3[0xd]; Ent e[20]; Tbl* Init(); };

// FUNCTION: 0065f420
Tbl* Tbl::Init() {
    Ent* p = e; int n = 19;
    do { p->a = 0; p->b = 0x80000000; p++; } while (--n >= 0);
    f1 = 1; f2 = 0; return this;
}
