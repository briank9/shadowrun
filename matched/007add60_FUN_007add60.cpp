// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Lights] Clears the mark 0x400 of the flashlight of a character and forgets the light, while the light manager exists.
// NAME: Biped_ClearFlashlightMark_007add60
struct HE { void* obj; unsigned tag; };
extern HE g_HT[];
template<class T> __forceinline T* Rsv(const unsigned& h0) { volatile HE* q = &g_HT[h0 & 0xffff]; void* o = q->obj; unsigned t = q->tag; volatile HE e; e.obj = o; unsigned hh = h0; e.tag = t; unsigned __int64 a = e.tag; unsigned __int64 b = hh; if (a == b) return (T*)e.obj; return 0; }
struct Ob { void Cf(unsigned); };
extern int g_fl;
struct O { char p[0xe78]; unsigned h; void F(); };
// FUNCTION: 007add60
void O::F() { int f = g_fl; Ob* o = Rsv<Ob>(h); if (f && o) { o->Cf(0x400); h = 0; } }
