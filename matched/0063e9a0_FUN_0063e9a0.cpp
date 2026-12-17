// STATUS: MATCH (gen_clusters: D03)
// pair-like ctor copying from const refs / values.
struct S {
    int a;
    int b;
    int c;
    S(const int& x, int y, int z);
};

// FUNCTION: 0063e9a0
S::S(const int& x, int y, int z) : a(x), b(z), c(y) {}
