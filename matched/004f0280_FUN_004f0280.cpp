// STATUS: MATCH
// FILLER: J_ (x ? x : x) in the step to the next entry is a no-code knob: it keeps cl from sharing it + 1 with the erase; not proven to be in the original.
// DOES: [Core] Removes every occurrence of an object from the pointer list of the global owner under its lock and frees the object.
// FLAGS: /O2 /Gy /EHsc /MD
// FUNCTION: 004f0280 ?RemoveAndFree@@YAXPAX@Z
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct CritSec { int m[6]; };
extern "C" { __declspec(dllimport) void __stdcall EnterCriticalSection(CritSec*); __declspec(dllimport) void __stdcall LeaveCriticalSection(CritSec*);
__declspec(dllimport) int __cdecl memmove_s(void* d, unsigned int dn, const void* s, unsigned int n); }
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw(); // 0x466680
extern void* g_heap; // 0x11e86d8
struct List { int m_al; void **m_first, **m_last, **m_end;
  __forceinline void** erase(void** it) { void** s = it + 1; int n = m_last - s; if (n > 0) memmove_s(it, n * 4, s, n * 4); --m_last; return it; } };
struct Owner { char p0[0x30]; List m_list; };
extern Owner* g_owner; // 0x1279084
extern CritSec g_lock; // 0x1279088
void __cdecl RemoveAndFree(void* key) {
    List& v = g_owner->m_list;
    EnterCriticalSection(&g_lock);
    for (void** it = v.m_first; it != v.m_last;) {
        void* p = *it; if (p == key) { it = v.erase(it); Mem_FreeOrRelease(p, g_heap); } else it = J_(it + 1); // FILLER: see the header
    }
    LeaveCriticalSection(&g_lock);
}
