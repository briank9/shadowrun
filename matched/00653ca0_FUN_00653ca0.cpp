// STATUS: MATCH (gen_clusters: D03)
// DOES: [Shared] Copies the first 32-bit value of the given record to offset 0 of the object, stores the given values at offsets 4 and 8 of the object and returns the object.
// pair-like ctor copying from const refs / values.
struct S {
    int a;
    int b;
    int c;
    S(const int& x, int y, int z);
};

// FUNCTION: 00653ca0
S::S(const int& x, int y, int z) : a(x), b(z), c(y) {}
