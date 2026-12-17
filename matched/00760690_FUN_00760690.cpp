// STATUS: MATCH (gen_clusters: I29)
// wrapping index iterator `It Add(int n, const It& a) { return It((a.v + n) & 0x1f); }` (user ctor -> hidden pointer).
struct It { unsigned v; It(unsigned x) : v(x) {} };

// FUNCTION: 00760690
It Add_00760690(int n, const It& a) { return It((a.v + n) & 0x1f); }
