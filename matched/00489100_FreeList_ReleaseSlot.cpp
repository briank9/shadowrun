// STATUS: MATCH
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long*, long, long);
template<class T> __forceinline T J_(T x){return x ? x : x;}
struct Entry { volatile long tag; void* ptr;
  __forceinline bool Release() { long v = tag; long e; do { if (v < 0) return false; e = v; v = InterlockedCompareExchange(&tag, v | 0x80000000, e); } while (v != e); return true; } };
extern Entry g_table[];
struct Object { virtual ~Object(); };
struct Slot { int pad; unsigned id; Object* obj; };
struct FreeList { Slot* slot; void ReleaseSlot(); };
// DOES: [Memory] Marks a table entry as released with an atomic compare and swap; the caller that wins deletes the object of the slot.
// FILLER: J_() emits no code; it only keeps the masked index in a register of its own.
// FUNCTION: 00489100
void FreeList::ReleaseSlot() {
    Slot* s = slot;
    unsigned i = J_(s->id & 0xfff); Entry* e = &g_table[i]; // FILLER: see the header
    if (e->Release() && s->obj) { delete s->obj; s->obj = 0; }
}
