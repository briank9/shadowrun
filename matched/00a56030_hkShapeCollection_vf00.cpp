// STATUS: MATCH
// DOES: [Physics] Destroys a hkShapeCollection and frees its memory if asked to.
// NAME: hkShapeCollection_DeletingDestructor_00a56030
// MI adjustor thunk [thunk]:C::f`adjustor{16}': the derived override of a virtual that both bases declare.

struct A { virtual void f(); char pad[12]; };
struct B { virtual void f(); };
// FUNCTION: 00a56030 ?f@C@@WBA@AEXXZ
struct C : A, B { virtual void f(); C(); };
C::C() {}
