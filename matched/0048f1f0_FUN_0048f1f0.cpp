// STATUS: MATCH (gen_clusters: D08)
// DOES: [Shared] Stores the given values at offsets 0, 4, 8 and 0xc of the object and returns the object.
// Field-wise ctor of a small struct from its arguments (init list in member order; struct copies memberwise).
struct S {
    int a; int b; int c; int d;
    S(int a_, int b_, int c_, int d_);
};

// FUNCTION: 0048f1f0
S::S(int a_, int b_, int c_, int d_) : a(a_), b(b_), c(c_), d(d_) {}
