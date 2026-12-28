// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Changes the layer of the collision filter for all bodies of a skeleton and tells the physics world.
// NAME: Havok::SkeletonGlue::SetFilterLayer
struct HE { void* obj; unsigned tag; };
extern HE g_HT[];
template<class T> __forceinline T* Rsv(const unsigned& h0) { volatile HE* q = &g_HT[h0 & 0xffff]; void* o = q->obj; unsigned t = q->tag; volatile HE e; e.obj = o; unsigned hh = h0; e.tag = t; unsigned __int64 a = e.tag; unsigned __int64 b = hh; if (a == b) return (T*)e.obj; return 0; }
struct Cd { int q[4]; signed char o; char r[11]; unsigned fi; };
struct Bd { char p[0x10]; Cd c; };
struct Ph { void U(void*, int, int); };
struct Wr { char p[0x154]; Ph* ph; };
struct Ob { char p[0x28]; unsigned fl; bool A() const { return (fl >> 8) & 1; } };
struct Ar { int n; int c; Bd** d; };
struct B { void X(Wr*, int); void Y(Wr*, int); void Z(Wr*, int, int); };
struct O : B { char p[0xc]; unsigned fc; unsigned short f10; short z; unsigned h; int q[2]; bool b20; Ar a; void X(Wr*, unsigned); void Z(Wr*, int, int); };
// FUNCTION: 00612a30
void O::X(Wr* w, unsigned g) { B::Y(w, g); Ob* o = Rsv<Ob>(h); if (o && o->A() && b20 && a.n > 0) { unsigned f = ((unsigned)((unsigned short*)&a.d[0]->c.fi)[1] << 16) | g; for (int i = 0; i < a.n; ++i) { Cd& c = a.d[i]->c; c.fi = f; w->ph->U((char*)&c + c.o, 0, 1); } } }
