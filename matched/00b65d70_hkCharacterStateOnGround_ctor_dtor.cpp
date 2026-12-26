// STATUS: MATCH
// FILLER: no-code knob: _ReadWriteBarrier() emits nothing, it keeps the vtable store before the three flag stores.
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the state "on the ground" with its usual values.
// NAME: hkCharacterStateOnGround_ctor
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define PRI(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct V { virtual void f(); unsigned short a; unsigned short b; __forceinline V() : b(1) {} };
struct Obj : V { virtual void f(); float x, y; bool p, q, r; Obj(); };
// FUNCTION: 00b65d70
Obj::Obj() : x(1.0f), y(10.0f) { _ReadWriteBarrier(); p = true; q = false; r = false; } // FILLER: see the header
