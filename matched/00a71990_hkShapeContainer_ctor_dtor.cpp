// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of a hkConvexPieceShape (type 15) with a radius.
// NAME: hkConvexPieceShape_ctor
struct RO { virtual void v(); unsigned short s; short ref; RO() : ref(1) {} };
struct Sh : RO { int ud, ty; Sh(int t) : ud(0), ty(t) {} };
struct Cx : Sh { float r; Cx(int t, float x) : Sh(t), r(x) {} };
struct S2 { virtual void w(); };
struct Sp : Cx, S2 { Sp(float x); virtual void v(); virtual void w(); };
// FUNCTION: 00a71990
Sp::Sp(float x) : Cx(15, x) {}
