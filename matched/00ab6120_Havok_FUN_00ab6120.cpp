// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of a hkPositionConstraintMotor as a copy of another one.
// NAME: hkPositionConstraintMotor_ctorCopy_00ab6120
struct RO { virtual ~RO(); unsigned short sz; short rc; RO() : rc(1) {} RO(const RO&) : rc(1) {} inline void Rem() { if (sz) { if (--rc == 0) delete this; } } };
struct M1 : RO { signed char t; virtual void v(); };
struct M2 : M1 { float a, b; virtual void v(); };
struct M3 : M2 { float c, d, e, f; M3(const M3& o); virtual void v(); };
// FUNCTION: 00ab6120
M3::M3(const M3& o) : M2(o), c(o.c), d(o.d), e(o.e), f(o.f) {}
