// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Gives an object that has a physics body a push at a certain point.
// NAME: Havok::Collidable::ApplyImpulseAtPoint
struct HE { void* obj; unsigned tag; };
extern HE g_HT[];
template<class T> __forceinline T* Rsv(const unsigned& h0) { volatile HE* q = &g_HT[h0 & 0xffff]; void* o = q->obj; unsigned t = q->tag; volatile HE e; e.obj = o; e.tag = t; unsigned hh = h0; unsigned __int64 a = e.tag; unsigned __int64 b = hh; if (a == b) return (T*)e.obj; return 0; }
struct V3 { float x, y, z; V3(const V3& o) : x(o.x), y(o.y), z(o.z) {} };
struct Ob { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void R(int, V3, int, float); };
struct O { char p[0xa0]; unsigned h; void F(int a, V3 v, int d, float e); };
// FUNCTION: 006115b0
void O::F(int a, V3 v, int d, float e) { Ob* o = Rsv<Ob>(h); if (o) o->R(a, v, d, e); }
