// STATUS: MATCH (gen_clusters: J19)
// DOES: [Physics] Fills an order of the kind 8 (Probably: a solver round) from the previous one, starting with round 0.
// NAME: hkIntegrateJob_ctorSolveFirst_00addba0
// Havok record ctor: type = 8, header (short, int, int) copied from the source record, then per-type fields.
struct Src { short type; short a; int b; int c; int pad; int d10; int pad14; int d18; };
struct P { int pad[8]; int f20; int f24; int pad28[6]; int f40; int pad44[2]; char f4c; char pad4d[0x1f]; int f6c; };
struct D { short type; short a; int b; int c; int pad; int f10; int f14; int f18; int f1c;
    D(const Src& s, const P* p); };

// FUNCTION: 00addba0
D::D(const Src& s, const P* p)
{
    type = 8; a = s.a; b = s.b; c = s.c;
    f1c = p->f6c; f10 = 0; f18 = 0;
}
