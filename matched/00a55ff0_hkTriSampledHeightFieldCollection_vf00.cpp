// STATUS: MATCH
// DOES: [Physics] Destructor of a hkTriSampledHeightFieldCollection called through its second base class: moves the pointer back to the start of the object and goes on to the real one.
// NAME: hkTriSampledHeightFieldCollection_dtorThunk_00a55ff0
// MI adjustor thunk [thunk]:C::f`adjustor{16}': the derived override of a virtual that both bases declare.

struct A { virtual void f(); char pad[12]; };
struct B { virtual void f(); };
// FUNCTION: 00a55ff0 ?f@C@@WBA@AEXXZ
struct C : A, B { virtual void f(); C(); };
C::C() {}
