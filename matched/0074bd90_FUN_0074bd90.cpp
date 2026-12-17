// STATUS: MATCH (gen_clusters: D03)
// pair-like ctor copying from const refs / values.
struct S {
    int first;
    int second;
    S(const int& a, const int& b);
};

// FUNCTION: 0074bd90
S::S(const int& a, const int& b) : first(a), second(b) {}
