// STATUS: MATCH
// DOES: [AI] Creates a record of a value, a reference to an object, or none, and the present time.
// FILLER: no-code knob: PRI(x) is an if/else with _ReadWriteBarrier() in both arms, it only raises the register priority of x.
// FLAGS: /O2 /Gy
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define PRI(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
template<class T> inline T Tn(T x) { return x ? x : x; }
struct Src { char pad_0[4]; void* m_4; };
struct Clock { char pad_0[0x30]; double t; };
extern Clock* g_clock;
__forceinline Clock& C() { return *g_clock; }
struct Ref { void* p; __forceinline Ref() : p(0) {} __forceinline void Set(void* q) { p = q; } };
struct S { void* a; Ref r; double t; S(void* a, Src* b); };
// FUNCTION: 008454d0
S::S(void* x, Src* b) { a = x; void* q = 0; PRI(x) if (b) q = b->m_4; r.p = q; t = g_clock->t; } // FILLER: see the header
