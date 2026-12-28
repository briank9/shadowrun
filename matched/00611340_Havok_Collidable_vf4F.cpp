// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2 /EHsc /GS
// DOES: [Physics] Moves an object to a new place and gives its physics body the same place and speeds.
// NAME: Havok::Collidable::MoveTo
struct HE { void* obj; unsigned tag; };
extern HE g_HT[];
template<class T> __forceinline T* Rsv(const unsigned& h0) { volatile HE* q = &g_HT[h0 & 0xffff]; void* o = q->obj; unsigned t = q->tag; volatile HE e; e.obj = o; unsigned hh = h0; e.tag = t; unsigned __int64 a = e.tag; unsigned __int64 b = hh; if (a == b) return (T*)e.obj; return 0; }
struct Cs { void L(); void U(); };
struct Wd { char p[0x130]; Cs c; };
extern Wd* g_w;
struct Lg { Lg() { g_w->c.L(); } ~Lg() { (g_w ? g_w : g_w)->c.U(); } };
struct Pa { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void A(int, int, int, int); };
struct B { void X(int, int); };
struct O : B { char p[0xa0]; unsigned h; void X(int, int, int, int); };
// FUNCTION: 00611340
void O::X(int a, int b, int c, int d) { B::X(a, d); Pa* o = Rsv<Pa>(h); if (o) { Lg g; o->A(a, b, c, d); } }
