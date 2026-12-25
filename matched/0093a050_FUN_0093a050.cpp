// STATUS: MATCH
// NAME: sr::BipedBleedOutChange::BipedBleedOutChange_0093a050
// DOES: [Network] Creates an empty change "character bleeds out" of the match state, with four zeros, and gives it the next number.
// FILLER: no-code knob: PRI(n) is an if/else with _ReadWriteBarrier() in both arms, it only raises the register priority of n.
// FLAGS: /O2 /Gy
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define PRI(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
extern int g_id;
struct __declspec(novtable) IdBase { virtual void V(); bool flag; int id; __forceinline IdBase(int n) { PRI(n) id = n; flag = false; } }; // FILLER: see the header
struct Pr { int a, b; __forceinline Pr() : a(0), b(0) {} };
struct Mem { Pr p, q; __forceinline Mem(int n) { p.a = 0; p.b = 0; g_id = n; q.a = 0; q.b = 0; } };
struct Obj : IdBase { virtual void V(); int pad; Mem m; Obj(); };
// FUNCTION: 0093a050
Obj::Obj() : IdBase(g_id), m(id + 1) {}
