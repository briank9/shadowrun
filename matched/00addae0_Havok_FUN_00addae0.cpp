// STATUS: MATCH (gen_clusters: J19)
// DOES: [Physics] Fills an order of the kind 4 from the previous one and the working block of the island.
// NAME: hkIntegrateJob_ctorKind4_00addae0
// Havok record ctor: type = 4, header (short, int, int) copied from the source record, then per-type fields.
struct Src { short type; short a; int b; int c; int pad; int d10; int pad14; int d18; };
struct P { int pad[8]; int f20; int f24; int pad28[6]; int f40; int pad44[2]; char f4c; char pad4d[0x1f]; int f6c; };
struct D { short type; short a; int b; int c; int pad; int f10; int f14; char f18;
    D(const Src& s, int v, const P* p); };

// FUNCTION: 00addae0
D::D(const Src& s, int v, const P* p)
{
    type = 4; a = s.a; b = s.b; c = s.c;
    f14 = p->f40; f18 = p->f4c; f10 = v;
}
