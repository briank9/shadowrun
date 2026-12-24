// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Audio] Sets the object from whose place a player hears, or removes it.
// NAME: Adept::WSoundManager::SetListenerObject
// FILLER: no-code knobs: U(x) is a compiled-away use of x that raises its register priority; J_(x) is x ? x : x, it stops the value being folded into its use
#include <intrin.h>
#define U(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Handled { int id; int handle; };
struct Handle { int h; __forceinline Handle& operator=(const Handled* p) { if (p) h = p->handle; else h = 0; return *this; } int Resolve(); __forceinline bool valid() { return Resolve() != 0; } };
struct Slots {
    char pad[0x38]; bool* active; char pad2[12]; Handle* items; int reserved; Handle* refs;
    void Update();
    void SetItemOrClear(int i, Handled* item);
};
// FUNCTION: 004e3500
void Slots::SetItemOrClear(int i, Handled* item) {
    items[i] = item;
    if (item) {
        *(J_(active) + J_(i)) = true; // FILLER: see the header
    } else {
        Handle& r = refs[i];
        bool& f = active[i];
        U(&f) // FILLER: see the header
        f = r.valid();
    }
    Update();
}
