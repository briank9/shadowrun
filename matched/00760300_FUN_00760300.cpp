// STATUS: MATCH (gen_clusters: I29)
// wrapping index iterator `It Add(int n, const It& a) { return It((a.v + n) & 0x3fff); }` (user ctor -> hidden pointer).
struct It { unsigned v; It(unsigned x) : v(x) {} };

// FUNCTION: 00760300
It Add_00760300(int n, const It& a) { return It((a.v + n) & 0x3fff); }
