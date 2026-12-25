// STATUS: MATCH
// DOES: [Core] Creates a counted reference to an object from its handle number; the reference is null when the object no longer exists.
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long*, long, long);
struct Entry { void* volatile ptr; volatile long state; __forceinline bool Try(long h) { long v = state; long e; do { if (v <= 0 || (v & 0xffffff) != h) return false; e = v; v = InterlockedCompareExchange(&state, v + 0x1000000, e); } while (v != e); return true; } };
extern Entry g_slots[];
struct PoolRef { void* ptr; PoolRef(long handle); };
// FUNCTION: 00489080
PoolRef::PoolRef(long handle)
{
    Entry* e = &g_slots[handle & 0xfff];
    if (e->Try(handle)) { volatile __int64& v = *(volatile __int64*)e; ptr = (void*)(unsigned)v; } else ptr = 0;
}
