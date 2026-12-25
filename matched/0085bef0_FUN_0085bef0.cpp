// STATUS: MATCH (gen_clusters: D08)
// DOES: [Core] Stores the given values at offsets 0, 4 and 8 of the object and returns the object.
// Field-wise ctor of a small struct from its arguments (init list in member order; struct copies memberwise).
struct S {
    int a; int b; int c;
    S(int a_, int b_, int c_);
};

// FUNCTION: 0085bef0
S::S(int a_, int b_, int c_) : a(a_), b(b_), c(c_) {}
