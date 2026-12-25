// STATUS: MATCH
// DOES: [Network] Fills a record with the data of a player for the network, a reference to an object and two marks.
// FLAGS: /O2 /Gy /arch:SSE2
struct Hd { int lo; int hi; Hd() : hi(0x80000000) {} void Set(int l, int h) { lo = l; hi = h; } };
struct IdData { char b4; char pad5[0x43]; Hd h; void Clear() { b4 = 0; } };
struct IdA : IdData { virtual void vf00(); };
struct RawId { int v[18]; };
struct Tim { double v; Tim(double d) : v(d) {} };
struct Ptr { int p; int i4; };
struct Obj { float f0; int pad4; IdA m; int i58; unsigned char b5c, b5d; Tim d60; Obj(double d, RawId un, int a, int b, float c, Ptr* p, unsigned char e, unsigned char f); };
// FUNCTION: 008dbe90
Obj::Obj(double d, RawId un, int a, int b, float c, Ptr* p, unsigned char e, unsigned char f) : i58(0), d60(d) { m.h.lo = a; m.h.hi = b; m.b4 = 0; f0 = c; int q = p ? p->i4 : 0; b5c = e; i58 = q; b5d = f;  }
