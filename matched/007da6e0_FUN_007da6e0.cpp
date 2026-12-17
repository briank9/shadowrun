// STATUS: MATCH (gen_clusters: C04)
// Iterator at index i: returns first + i as a 4-byte iterator (user copy ctor -> hidden return pointer).
struct It { int* p; It(int* q) : p(q) {} It(const It& o) : p(o.p) {} };
struct Vec {
    int* first;
    It At(int i);
};

// FUNCTION: 007da6e0
It Vec::At(int i) { return It(first + i); }
