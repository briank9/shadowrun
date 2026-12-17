// STATUS: MATCH (gen_clusters: D08)
// Field-wise ctor of a small struct from its arguments (init list in member order; struct copies memberwise).
struct S {
    int a; int b; int c; int d;
    S(int a_, int b_, int c_, int d_);
};

// FUNCTION: 00609990
S::S(int a_, int b_, int c_, int d_) : a(a_), b(b_), c(c_), d(d_) {}
