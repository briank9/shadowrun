// STATUS: MATCH (gen_clusters: I05)
// DOES: [Containers] Copies a record of two 32-bit values and a list: copies the values and runs the copy function of the list at offset 8.
// user copy ctor `X(const X& o) : a(o.a), b(o.b), m(o.m) {}` with an out-of-line copy ctor for the member at +8.
struct M { int x; M(const M& o); };
struct X { int a; int b; M m; X(const X& o); };

// FUNCTION: 0049b430
X::X(const X& o) : a(o.a), b(o.b), m(o.m) {}
