// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Camera] Lets the free debug camera follow the object that the given view follows, and puts it behind that object.
// NAME: sr::FlyGhost::FollowSameObject
struct HE { void* obj; unsigned tag; };
extern HE g_HT[];
template<class T> __forceinline T* Rsv(const unsigned& h0) { volatile unsigned& h = (volatile unsigned&)h0; volatile HE* q0 = g_HT; volatile HE* q = q0 + (h & 0xffff); void* o = q->obj; unsigned t = q->tag; unsigned hh = h; volatile HE e; e.obj = o; e.tag = t; unsigned __int64 a = e.tag; unsigned __int64 b = hh; if (a == b) return (T*)e.obj; return 0; }
struct Ob { int v; unsigned id; };
struct P { char p[0x60]; unsigned h; };
struct Hn { unsigned h; __forceinline void S(Ob* const& p) { if (p) h = p->id; else h = 0; } };
struct O { char p[0x80]; Hn h; void Up(); void F(P* p); };
// FUNCTION: 007c27e0 ?F@O@@QAEXPAUP@@@Z
void O::F(P* p) { h.S(Rsv<Ob>(p->h)); Up(); }
