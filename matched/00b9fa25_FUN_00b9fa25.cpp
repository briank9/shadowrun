// STATUS: MATCH 100.0%
// FLAGS: /O2 /Gy
struct Cnt { int pad; unsigned f4; };
// FUNCTION: 00b9fa25
unsigned __stdcall F(Cnt* o, unsigned n) {
    unsigned m = o->f4;
    if (n > m) n = m;
    o->f4 = m - n;
    return n;
}
