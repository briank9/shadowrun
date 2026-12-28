// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [AI] When a searching bot has reached a place, sets the time of its next step: the present time plus a small random share.
// NAME: sr::Bot_Search::OnReachedDestination
struct HE { void* obj; unsigned tag; };
extern HE g_HT[];
template<class T> __forceinline T* Rsv(const unsigned& h0) { volatile HE* q = &g_HT[h0 & 0xffff]; void* o = q->obj; unsigned t = q->tag; volatile HE e; e.obj = o; unsigned hh = h0; e.tag = t; unsigned __int64 a = e.tag; unsigned __int64 b = hh; if (a == b) return (T*)e.obj; return 0; }
#define K 3.0
extern float g_s;
int Rn();
inline float Rf() { return (Rn() & 0xffffff) * g_s; }
struct Ob { char p[0x30]; double t; float T() const { return (float)t; } };
struct O { char p[0x20]; unsigned h; char q[0x30]; float f54; void F(int); };
// FUNCTION: 0080a8d0
void O::F(int) { Ob* o = Rsv<Ob>(h); float t = (float)o->t; f54 = t + K - Rf() * K; }
