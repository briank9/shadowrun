// STATUS: 51.4% structure and registers match; only the reads of the slot after the exchange use other registers
// NOTE: the if/else with two _ReadWriteBarrier() emits no code; it only raises register priorities
// FUNCTION: 00489080
// FLAGS: /O2 /Gy
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long*, long, long);
struct Slot { void* volatile ptr; volatile long state; };
extern Slot g_slots[];
struct Tmp { void* p; long s; __forceinline Tmp(const Slot& o) : p(o.ptr), s(o.state) {} };
struct Slot2 { void* p; long s; };
struct PoolRef { void* ptr; PoolRef(long); };
__forceinline void* Read(const Slot* o, long& st) { void* p = o->ptr; st = o->state; return p; }
__forceinline bool Try(volatile long* st, long handle) { long s = *st; while (s > 0 && (s & 0xffffff) == handle) { long prev = s; s = InterlockedCompareExchange(st, prev + 0x1000000, prev); if (s == prev) return true; } return false; }
PoolRef::PoolRef(long handle) {
    Slot* slot = &g_slots[handle & 0xfff];
    if ((int)(slot) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); if ((int)(slot) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();if ((int)(handle) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); if ((int)(handle) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); if ((int)(handle) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); if ((int)(handle) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
    volatile long* st = &slot->state; long s = slot->state;
    #define CX(p) InterlockedCompareExchange(st, p + 0x1000000, p)
    while (s > 0 && (s & 0xffffff) == handle) { long prev = s; s = CX(prev); if (s != prev) continue; void* v = slot->ptr; long q = slot->state; if ((int)(q) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); ptr = v; return; }
    ptr = 0;
}
