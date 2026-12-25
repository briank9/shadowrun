// STATUS: MATCH (gen_clusters: D03)
// DOES: [Core] Creates a record of four values.
// pair-like ctor copying from const refs / values.
struct S {
    int a; int b; int c; int d;
    S(const int& x, const int& y, int z, int w);
};

// FUNCTION: 006589a0
S::S(const int& x, const int& y, int z, int w) : a(x), b(y), c(w), d(z) {}
