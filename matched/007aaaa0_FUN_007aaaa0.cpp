// STATUS: MATCH (gen_clusters: H46)
// DOES: [Shared] Sets the vtable of the object, stores the given value at offset 4 of the object and returns the object.
// polymorphic ctor `X(int a) : v(a) {}` (vptr, then the member).
struct X { virtual void f(); int v; X(int a); };

// FUNCTION: 007aaaa0
X::X(int a) : v(a) {}
