// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of a path made of straight pieces: open, with a smoothing of 0.01.
// NAME: hkLinearParametricCurve_ctor_00aba050
struct Ar { void* d; int n; int c; Ar() : d(0), n(0), c(0x80000000) {} };
struct RO { virtual void v(); unsigned short sz; short rc; RO() : rc(1) {} };
struct V4 { float x, y, z, w; void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } };
struct O : RO { float t; bool f; V4 q; Ar a, b; O(); virtual void v(); };
// FUNCTION: 00aba050
O::O() : t(0.01f), f(false) { q.Set(0.0f, 1.0f, 0.0f, 0.0f); }
