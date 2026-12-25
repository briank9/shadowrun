// STATUS: MATCH (gen_clusters: D08)
// DOES: [Network] Stores the given values at offsets 0, 4, 8, 0xc and 0x10 of the object and returns the object.
// Field-wise ctor of a small struct from its arguments (init list in member order; struct copies memberwise).
struct S {
    int a; int b; int c; int d; int e;
    S(int a_, int b_, int c_, int d_, int e_, int unused);
};

// FUNCTION: 0063ee20
S::S(int a_, int b_, int c_, int d_, int e_, int unused) : a(a_), b(b_), c(c_), d(d_), e(e_) {}
