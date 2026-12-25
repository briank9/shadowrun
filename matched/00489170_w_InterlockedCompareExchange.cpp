// STATUS: MATCH
// DOES: [Files] Sets a reference to a file request and counts one more user in the handle table (thread safe).
// FILLER: J_ returns its value unchanged and makes no code of its own: it only sets the registers.
// FLAGS: /O2 /Gy
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Ent { long val; int pad; };
extern Ent g_tbl[4096];
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile*, long, long);
struct Obj { int pad; unsigned int idx; };
struct Holder { Obj* m_p; void Set(Obj* o); };
__forceinline void Add(long volatile* p) { long cur = *p; long old; do { old = cur; cur = InterlockedCompareExchange(p, old + 0x1000000, old); } while (cur != old); }
// FUNCTION: 00489170
void Holder::Set(Obj* o)
{
    m_p = o;
    if (o) {
        unsigned k = J_(o->idx & 0xfff); // FILLER: see the header
        Add(&g_tbl[k].val);
    }
}
