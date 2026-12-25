// STATUS: MATCH (gen_clusters: D03)
// DOES: [Shared] Copies the first 32-bit value of the given record to offset 0 of the object, copies the first 32-bit value of the second argument to offset 4 of the object and returns the object.
// pair-like ctor copying from const refs / values.
struct S {
    int first;
    int second;
    S(const int& a, const int& b);
};

// FUNCTION: 004f3ed0
S::S(const int& a, const int& b) : first(a), second(b) {}
