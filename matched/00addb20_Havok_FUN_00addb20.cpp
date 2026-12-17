// STATUS: MATCH (gen_clusters: J19)
// Havok record ctor: type = 7, header (short, int, int) copied from the source record, then per-type fields.
struct Src { short type; short a; int b; int c; int pad; int d10; int pad14; int d18; };
struct P { int pad[8]; int f20; int f24; int pad28[6]; int f40; int pad44[2]; char f4c; char pad4d[0x1f]; int f6c; };
struct D { short type; short a; int b; int c; int pad; int f10; int f14;
    D(const Src& s, const P* p); };

// FUNCTION: 00addb20
D::D(const Src& s, const P* p)
{
    type = 7; a = s.a; b = s.b; c = s.c;
    f10 = p->f20; f14 = p->f24;
}
