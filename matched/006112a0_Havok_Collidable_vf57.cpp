// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Gives an object the link to its physics body, connects both and puts the body into the physics world when the object is active.
// NAME: Havok::Collidable::SetGlue
struct HE { void* obj; unsigned tag; };
extern HE g_HT[];
template<class T> __forceinline T* Rsv(const unsigned& h0) { volatile HE* q = &g_HT[h0 & 0xffff]; void* o = q->obj; unsigned t = q->tag; volatile HE e; e.obj = o; unsigned hh = h0; e.tag = t; unsigned __int64 a = e.tag; unsigned __int64 b = hh; if (a == b) return (T*)e.obj; return 0; }
struct O;
struct Wd;
extern Wd* g_w;
struct Pa { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void A(Wd*, O*); virtual void vb0(); virtual void vb1(); virtual void vb2(); virtual void vb3(); virtual void vb4(); virtual void vb5(); virtual void vb6(); virtual void vb7(); virtual void vb8(); virtual void vb9(); virtual void vb10(); virtual void vb11(); virtual void B(O*); unsigned id; int q[5]; char r[2]; bool f1e; bool f1f; unsigned Id() const { return this ? id : 0; } };
struct Ob { char p[0x70]; __int64 m; };
struct Hn { unsigned h; void S(Pa* const& p) { if (p) h = p->id; else h = 0; } };
struct O { char p[0x1c]; unsigned h; int q[2]; unsigned char fl; char r[0x77]; union { unsigned _a; }; Hn& a0() { return *(Hn*)&_a; } void F(Pa* p); };
// FUNCTION: 006112a0
void O::F(Pa* p) { Ob* o = Rsv<Ob>(h); if (o->m != 0) p->f1e = true; a0().S(p); p->B(this); if ((fl & 0x30) && !p->f1f) { p->A(g_w, this); p->f1f = true; } }
