// STATUS: MATCH
// DOES: [Audio] Turns the pointer to the second part of the object into the pointer to its start and goes on with Wwise_Wrap_ReleaseVtableAndFree.
// COMPILER: 1310
// FLAGS: /O2 /Gy
// MI adjustor thunk [thunk]:C::f`adjustor{4}': the derived override of a virtual that both bases declare.

struct A { virtual void f(); };
struct B { virtual void f(); };
// FUNCTION: 0098ff70 ?f@C@@W3AEXXZ
struct C : A, B { virtual void f(); C(); };
C::C() {}
