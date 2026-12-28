// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of an empty list of collision filters.
// NAME: hkCollisionFilterList_ctor_00a6b8b0
struct RO { virtual ~RO(); unsigned short sz; short rc; RO() : rc(1) {} };
struct I0 { virtual void f0(); };
struct I1 { virtual void f1(); };
struct I2 { virtual void f2(); };
struct I3 { virtual void f3(); };
template<class T> struct Ar { T* d; int n; int c; Ar() : d(0), n(0), c(0x80000000) {} };
struct M : RO, I0, I1, I2, I3 { int p[2]; int x; int r[3]; M() : x(0) {} };
struct O : M { Ar<int> a; O(); virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); };
// FUNCTION: 00a6b8b0
O::O() {}
