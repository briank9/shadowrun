// STATUS: MATCH (gen_clusters: D08)
// DOES: [Physics] Fills a record of four values for the listeners.
// NAME: hkEventRecord_ctorFour_00aca620
// Field-wise ctor of a small struct from its arguments (init list in member order; struct copies memberwise).
struct S {
    int a; int b; int pad8; int c; char buf[0x400]; int d;
    S(int d_, int a_, int b_, int c_);
};

// FUNCTION: 00aca620
S::S(int d_, int a_, int b_, int c_) : a(a_), b(b_), c(c_), d(d_) {}
