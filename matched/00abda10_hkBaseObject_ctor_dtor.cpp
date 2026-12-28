// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys a constraint and gives the references to both bodies and its data back.
// NAME: hkConstraintInstance_dtor
struct RO { virtual ~RO(); unsigned short sz; short rc; RO() : rc(1) {} RO(const RO&) : rc(1) {} inline void Rem() { if (sz) { if (--rc == 0) delete this; } } };
struct En { void Rm(); };
struct B : RO { ~B() {} };
struct O : RO { int x; RO* d; int y; En* a; En* b; virtual ~O(); };
inline RO::~RO() {}
// FUNCTION: 00abda10
O::~O() { if (a) a->Rm(); if (b) b->Rm(); if (d) d->Rem(); }
