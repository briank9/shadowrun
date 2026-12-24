// STATUS: 93.8% only the order of mov eax,esi and pop edi differs
// FLAGS: /O1 /Gy
// NOTE: _ReadWriteBarrier() emits no code; the tests on idx, r and dflt are no-code knobs that fix the registers.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern int g_cache;
struct Ent { int v; int w; };
extern Ent g_tbl[][4];
int Init();
__forceinline int Get() { if (g_cache == -1) g_cache = Init(); return g_cache; }
enum E { E0, E3 = 3 };
__forceinline bool IsV(E e) { return e >= E0 && e <= E3; }
// FUNCTION: 00679400
int Lookup(unsigned idx, int dflt) {
  if ((int)(dflt) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
  if ((int)(dflt) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
  if ((int)(dflt) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
  if ((int)(dflt) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
    int r = dflt;
    if ((unsigned)idx <= 0xff) {
        int c = g_cache; if (c == -1) { c = Init(); g_cache = c; }
        if (c >= 0) { _ReadWriteBarrier(); if (c <= 3) { int t = c + 4 * idx; r = g_tbl[0][t].v; } }
    }
    return r;
}
