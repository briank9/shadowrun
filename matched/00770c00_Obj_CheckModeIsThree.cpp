// STATUS: MATCH
// DOES: [AI] Returns whether the value at offset 0xa5c of an object is 3: the one at offset 0x78 for the kind 6, else the one at offset 0x74.
// FILLER: no-code knob: PRI(m) is an if/else with _ReadWriteBarrier() in both arms; it emits nothing and keeps the mode in a register for the compare.
// FLAGS: /O2 /Gy
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define PRI(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
template<class T> inline T Tn(T x) { return x ? x : x; }
struct Inner { char pad_0[0xa5c]; int val; __forceinline bool Is3() const { return val == 3; } };
struct Obj { int mode; char pad_4[0x70]; Inner* a; Inner* b; bool F(); __forceinline Inner* A() const { return a; } __forceinline Inner* B() const { return b; } };
__forceinline bool Is(Inner* p, int n) { return p->val == n; }
__forceinline bool Is2(Inner* p, int n) { PRI(p) return p->val == n; }
// FUNCTION: 00770c00
bool Obj::F() { int m = mode; PRI(m) return (m == 6 ? b : a)->val == 3; } // FILLER: see the header
