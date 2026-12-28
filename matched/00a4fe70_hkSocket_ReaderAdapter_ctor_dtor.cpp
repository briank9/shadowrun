// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Network] Constructor of a network connection: connects its reader and writer to itself and starts the network once.
// NAME: hkSocket_ctor
struct RO { virtual ~RO(); unsigned short sz; short rc; RO() : rc(1) {} };
struct So;
struct Rd : RO { So* s; Rd() : s(0) {} virtual void v(); };
struct Wr : RO { So* s; Wr() : s(0) {} virtual void v(); };
extern bool g_i;
extern void (*g_f)();
struct So : RO { Rd r; Wr w; So(); virtual void v(); };
// FUNCTION: 00a4fe70
So::So() { r.s = this; w.s = this; if (!g_i && g_f) { g_f(); g_i = true; } }
