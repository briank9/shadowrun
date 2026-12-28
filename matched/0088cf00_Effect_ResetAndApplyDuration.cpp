// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Weapons] Ends the turning of the barrel of a weapon: works out how long it still needs to stand still, and stops both effects that belong to it.
// NAME: sr::Weapon::StopSpinning
struct HE { void* obj; unsigned tag; };
extern HE g_HT[];
template<class T> __forceinline T* Rsv(const unsigned& h0) { volatile HE* q = &g_HT[h0 & 0xffff]; void* o = q->obj; unsigned t = q->tag; volatile HE e; e.obj = o; unsigned hh = h0; e.tag = t; unsigned __int64 a = e.tag; unsigned __int64 b = hh; if (a == b) return (T*)e.obj; return 0; }
struct Ob { char p[0x500]; float a, b; };
struct Rt { int q[3]; void R(int); };
struct O { char p[0x1c]; unsigned h; char q[0x40e]; bool f; char r[0xf5]; float t; float u; Rt x, y; void F(); };
// FUNCTION: 0088cf00
void O::F() { if (!f && t == 0.0f) return; Ob* o = Rsv<Ob>(h); float k = f ? 1.0f : (float)(((double)o->a - t) / o->a); t = 0.0f; f = false; u = o->b * k; x.R(0); y.R(0); }
