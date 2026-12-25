// STATUS: MATCH (gen_clusters: F18)
// DOES: [AI] Stores the given values at offsets 4, 8 and 0xc of the object and returns the object.
// three-field ctor (a, b, c at +4/+8/+0xc), no vtable; returns this.
struct B { int v; int a, b, c; B(int x, int y, int z); };

// FUNCTION: 005be830
B::B(int x, int y, int z) : a(x), b(y), c(z) {}
