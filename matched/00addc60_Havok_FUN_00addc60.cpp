// STATUS: MATCH (gen_clusters: J19)
// DOES: [Physics] Fills an order of the kind 9 (Probably: take the results into the speeds) from the previous one.
// NAME: hkIntegrateJob_ctorIntegrateVelocity_00addc60
// Havok record ctor: type = 9, header (short, int, int) copied from the source record, then per-type fields.
struct Src { short type; short a; int b; int c; int pad; int d10; int pad14; int d18; };
struct P { int pad[8]; int f20; int f24; int pad28[6]; int f40; int pad44[2]; char f4c; char pad4d[0x1f]; int f6c; };
struct D { short type; short a; int b; int c; int pad; int f10; int f14; int f18; char f1c;
    D(const Src& s, const P* p); };

// FUNCTION: 00addc60
D::D(const Src& s, const P* p)
{
    type = 9; a = s.a; b = s.b; c = s.c;
    f10 = p->f20; f14 = p->f24; f18 = s.d10; f1c = 0;
}
