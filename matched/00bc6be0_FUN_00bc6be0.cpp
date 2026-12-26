// STATUS: MATCH (gen_clusters: H54)
// DOES: [Math] Writes the value at +0x00 of the object minus the second argument times 4 to the place given by the first argument and returns the first argument.
// NAME: Get_ToResult_00bc6be0
// iterator `It operator-(int n) const { return It(p - n); }` (user copy ctor -> hidden return pointer).
struct It { int* p; It(int* q) : p(q) {} It(const It& o) : p(o.p) {} It operator-(int n) const; };

// FUNCTION: 00bc6be0
It It::operator-(int n) const { return It(p - n); }
