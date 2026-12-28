// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Creates the common part of a game object that has a physics body; the body itself comes later.
// NAME: Havok::Collidable::Collidable
struct I { int v; I() : v(0) {} void operator=(int x) { v = x; } };
struct E { E(void*) throw(); virtual void v(); char p[0x84]; };
struct O : E { bool f88; int a, b, c; int q[2]; I d; O(void* p); virtual void v(); };
// FUNCTION: 00610ee0
O::O(void* p) : E(p) { a = 0; b = 0; f88 = false; c = 0; }
