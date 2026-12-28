// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Animation] Counts a started transition of a character and tells it whose it is; when it has a trigger and the weapon in hand is in state 7 or 8, also deals with the weapon, but not for human players.
// NAME: sr::BipedAnimStateEngine::CountTransition
struct HE { void* obj; unsigned tag; };
extern HE g_HT[];
template<class T> __forceinline T* Rsv(const unsigned& h0) { volatile HE* q = &g_HT[h0 & 0xffff]; void* o = q->obj; unsigned t = q->tag; unsigned hh = h0; volatile HE e; e.obj = o; e.tag = t; unsigned __int64 a = e.tag; unsigned __int64 b = hh; if (a == b) return (T*)e.obj; return 0; }
struct Nd { bool Is(); void Up(); };
struct Rr { Nd* G(); };
struct A { int v; unsigned id; Rr* L(); bool Ac(); void Sg(); };
struct Hn { unsigned h; void S(A* const& p) { if (p) h = p->id; else h = 0; } void T(A* p) { if (p) h = p->id; else h = 0; } };
struct Ev { char p[0x34]; int f34; char q[0x74]; Hn ow; };
struct B { void X(Ev*); };
struct O : B { char p[0x78]; unsigned h; void X(Ev*); };
// FUNCTION: 008c6400 ?X@O@@QAEXPAUEv@@@Z
void O::X(Ev* e) { B::X(e); A* o = Rsv<A>(h); e->ow.S(o); if (e->f34 != 0) { Rr* r = o->L(); if (r) { Nd* n = r->G(); if (n && n->Is() && !o->Ac()) { o->Sg(); n->Up(); } } } }
