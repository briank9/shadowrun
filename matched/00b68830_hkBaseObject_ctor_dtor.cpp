// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys the wheel ray part: takes its listener off the phantom and gives that back.
// NAME: hkVehicleRaycastWheelCollide_dtor
struct RO { virtual ~RO() {} unsigned short sz; short rc; RO() : rc(1) {} };
struct Li { virtual ~Li() {} };
struct L2 : Li { virtual ~L2() {} };
struct T : RO { void RL(Li*); void RR(); };
struct B2 : RO, L2 { ~B2() {} };
struct O : RO { int a, b; T* t; B2 l; virtual ~O(); };
// FUNCTION: 00b68830
O::~O() { if (t) { if (sz && t->sz) t->RL(&l); t->RR(); } }
