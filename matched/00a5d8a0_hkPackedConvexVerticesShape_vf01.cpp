// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Reports the shape and its packed corner points to the memory statistics.
// NAME: hkPackedConvexVerticesShape_calcStatistics
struct Co { virtual void a(); virtual void B(const char*, int, const void*); virtual void A(const char*, int, const void*, int, int); virtual void c(); virtual void d(); virtual void e(); virtual void E(); };
struct E16 { int q[4]; };
template<class T> struct Ar { T* d; int n; int c; Ar() : d(0), n(0), c(0x80000000) {} };
struct O { char p[0x14]; Ar<E16> a; void F(Co* c); };
// FUNCTION: 00a5d8a0
void O::F(Co* c) { c->B("PackedCvxVerts", 1, this); if (!(a.c & 0x80000000)) c->A("Verts", 1, a.d, a.n * 16, (a.c & 0x3fffffff) * 16); c->E(); }
