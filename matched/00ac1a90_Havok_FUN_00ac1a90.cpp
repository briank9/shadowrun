// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Gives up a reference to an object of the world; while the world has several threads at work the order is kept for later.
// NAME: hkWorldObject_removeReference_00ac1a90
struct RO { virtual ~RO(); unsigned short sz; short rc; RO() : rc(1) {} RO(const RO&) : rc(1) {} inline void Rem() { if (sz) { if (--rc == 0) delete this; } } };
struct Ms { unsigned char t; void* s; };
struct Wo { char p[0x80]; int f80; void Send(Ms* m); };
struct O : RO { Wo* w; void F(); };
// FUNCTION: 00ac1a90
void O::F() { if (w && w->f80) { Ms m; m.t = 0x1e; m.s = this; w->Send(&m); } else Rem(); }
