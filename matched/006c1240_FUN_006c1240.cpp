// STATUS: MATCH
// FILLER: J_ returns its value unchanged and makes no code of its own.
// FLAGS: /O2 /Gy
// DOES: [Effects] Looks up a description of an effect that is loaded already.
// NAME: PixelStorm::Specification::FindLoaded
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long* p);
struct Handle { void* Get(); };
struct Lock { char cs[0x18]; long count; __forceinline void Unlock() { InterlockedDecrement(&count); LeaveCriticalSection(cs); } };
struct Node { char pad[0x18]; Handle handle; };
struct Cache { int pad0; Node* end; int pad8; Lock lock; };
extern Cache* g_cache;
struct Pos { Cache* cache; Node* node; Pos(Cache* c, const void* key); };
struct Unlocker { Cache* c; __forceinline Unlocker(Cache* x) : c(x) {} __forceinline ~Unlocker() { c->lock.Unlock(); } };
// FUNCTION: 006c1240
void* FUN_006c1240(const void* key)
{
    Pos p(g_cache, key);
    Node* n = J_(p.node); // FILLER: see the header
    Unlocker u(p.cache);
    if (n != u.c->end) {
        void* r = n->handle.Get();
        if (r) return r;
    }
    return 0;
}
