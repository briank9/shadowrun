// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of a constraint between two bodies from its data and priority; takes references to all of them.
// NAME: hkConstraintInstance_ctor
struct RO { virtual void v(); unsigned short sz; short rc; RO() : rc(1) {} void Ad() { if (sz) ++rc; } };
struct En { void Ad(); };
enum Pr { A };
struct He { char s; He(Pr p) : s((char)p) {} };
struct O : RO { void* ow; RO* da; void* li; En* e[2]; He pr; bool wr; void* in; void* nm; void* ud; O(En* a, En* b, RO* d, Pr p); virtual void v(); };
// FUNCTION: 00abda60
O::O(En* a, En* b, RO* d, Pr p) : ow(0), da(d), pr(p), wr(false), in(0), nm(0), ud(0) { e[0] = a; e[1] = b; li = 0; e[0]->Ad(); if (e[1]) e[1]->Ad(); da->Ad(); }
