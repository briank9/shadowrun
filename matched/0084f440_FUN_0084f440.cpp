// STATUS: MATCH (gen_clusters: G41)
// DOES: [AI] Constructor of a bot behaviour: runs the base constructor, sets the vtable and sets the float at offset 0x2c to a constant.
// derived ctor `D(int x) : B(x) { f = 1000.0f; }`, polymorphic base out of line (vptr at +0), float at +0x2c.
struct B { int pad[10]; virtual void v0(); B(int x); };
struct D : B { float f; D(int x); };

// FUNCTION: 0084f440
D::D(int x) : B(x) { f = 1000.0f; }
