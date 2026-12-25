// STATUS: MATCH (gen_clusters: G39)
// DOES: [Shared] Stores the given values at offsets 4 and 8 of the object, sets the 32-bit value at offset 0xc of the object to zero, sets the vtable of the object and returns the object.
// derived ctor D(a, b) : B(a, b) with an inline polymorphic base (x(a), y(b), z(0); its vptr store is dead),
// then the derived vptr.
struct B { virtual void f(); int x, y, z; B(int a, int b) : x(a), y(b), z(0) {} };
struct D : B { D(int a, int b); virtual void f(); };

// FUNCTION: 00644fb0
D::D(int a, int b) : B(a, b) { }
