// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2 /EHsc /GS
// DOES: [Physics] Takes the body of an object out of the physics world, if it is in it, and then releases the object.
// NAME: Havok::Collidable::Release
struct HE { void* obj; unsigned tag; };
extern HE g_HT[];
template<class T> __forceinline T* Rsv(const unsigned& h0) { volatile HE* q = &g_HT[h0 & 0xffff]; void* o = q->obj; unsigned t = q->tag; volatile HE e; e.obj = o; unsigned hh = h0; e.tag = t; unsigned __int64 a = e.tag; unsigned __int64 b = hh; if (a == b) return (T*)e.obj; return 0; }
struct Cs { void L(); void U(); };
struct Wd { char p[0x130]; Cs c; };
extern Wd* g_w;
struct Lg { Lg() { g_w->c.L(); } ~Lg() { (g_w ? g_w : g_w)->c.U(); } };
struct O;
struct Pa { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void A(Wd*, O*); char q[0x1b]; bool f; };
struct B { void X(); };
struct O : B { char p[0xa0]; unsigned h; void X(); };
// FUNCTION: 006111d0
void O::X() { Pa* o = Rsv<Pa>(h); if (o) { Lg g; if (o->f) { o->A(g_w, this); o->f = false; } } B::X(); }
