// STATUS: 84.4% (31.1% -> 84.4%)
// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 008dbe90
struct Pad48 { int v[18]; }; struct Ptr { int p; int i4; };
struct V { virtual void f(); unsigned char b_c; char q[0x43]; };
struct Tim { double v; Tim(double d) : v(d) {} };
struct I { int b, c; I() : b(0x80000000), c(0) {} };
struct Obj { float f0; int pad4; V m; int i50; I id; unsigned char b5c, b5d; Tim d60; Obj(double d, Pad48 un, int a, int b, float c, Ptr* p, unsigned char e, unsigned char f); };
Obj::Obj(double d, Pad48 un, int a, int b, float c, Ptr* p, unsigned char e, unsigned char f) : d60(d) { i50 = a; id.b = b; m.b_c = 0; f0 = c; id.c = p ? p->i4 : 0; b5c = e; b5d = f; }
