// STATUS: MATCH (gen_clusters: C04)
// DOES: [Containers] Hands out the place of an element of an array of 4-byte values by its number.
// NAME: Vector_IteratorAt_00bc0950
// Iterator at index i: returns first + i as a 4-byte iterator (user copy ctor -> hidden return pointer).
struct It { int* p; It(int* q) : p(q) {} It(const It& o) : p(o.p) {} };
struct Vec {
    int* first;
    It At(int i);
};

// FUNCTION: 00bc0950
It Vec::At(int i) { return It(first + i); }
