// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Takes the border off the world when the world is destroyed and gives up its reference.
// NAME: hkBroadPhaseBorder_worldDeletedCallback
struct L;
struct Wo { void Rm(L* l); };
struct RO { virtual ~RO(); unsigned short sz; short rc; inline void Rem() { if (sz) { if (--rc == 0) delete this; } } };
struct L { virtual void a(); virtual void d(Wo*); };
struct O : RO, L { int x; Wo* w; virtual void d(Wo*); };
// FUNCTION: 00ad2530
void O::d(Wo*) { w->Rm(this); Rem(); }
