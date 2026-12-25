// STATUS: MATCH (gen_clusters: C04)
// DOES: [Containers] Returns the address of one entry of an array of 4-byte entries, whose pointer is the first value of the object through the address in the first argument.
// Iterator at index i: returns first + i as a 4-byte iterator (user copy ctor -> hidden return pointer).
struct It { int* p; It(int* q) : p(q) {} It(const It& o) : p(o.p) {} };
struct Vec {
    int* first;
    It At(int i);
};

// FUNCTION: 00922aa0
It Vec::At(int i) { return It(first + i); }
