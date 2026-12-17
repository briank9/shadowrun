// STATUS: MATCH (gen_clusters: I29)
// wrapping index iterator `It Add(const It& a, int n) { return It((a.v + n) & 0xfff); }` (user ctor -> hidden pointer).
struct It { unsigned v; It(unsigned x) : v(x) {} };

// FUNCTION: 00670610
It Add_00670610(const It& a, int n) { return It((a.v + n) & 0xfff); }
