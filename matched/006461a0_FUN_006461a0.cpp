// STATUS: MATCH
// DOES: [Network] Creates an empty entry of a connection list with an unset connection identifier.
struct __declspec(novtable) PolyB { virtual void vf00(); char m_c; char pad[0x43]; PolyB() { m_c = 0; } };
struct Poly : PolyB { virtual void vf00(); };
struct Pair { int a, b; Pair() : a(0), b(0) {} void Reset() { a = 0; b = 0; } };
struct Sub { int a; unsigned b; Sub() : a(0), b(0x80000000) {} void Reset() { a = 0; b = 0x80000000; } };
struct Head { Pair m_0; Poly m_8; Head() { m_0.Reset(); } };
struct Obj : Head { Sub m_50; int m_58, m_5c; Obj(); };
// FUNCTION: 006461a0
Obj::Obj() { m_50.Reset(); m_8.m_c = 0; m_58 = 0; m_5c = 0; }
