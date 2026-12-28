// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of a hkVelocityConstraintMotor as a copy of another one.
// NAME: hkVelocityConstraintMotor_ctorCopy_00ab0850
struct RO { virtual void v(); unsigned short sz; short rc; RO() : rc(1) {} RO(const RO&) : rc(1) {} };
struct M1 : RO { signed char t; virtual void v(); };
struct M2 : M1 { float a, b; virtual void v(); };
struct M3 : M2 { float c, d; bool e; M3(const M3& o); virtual void v(); };
// FUNCTION: 00ab0850
M3::M3(const M3& o) : M2(o), c(o.c), d(o.d), e(o.e) {}
