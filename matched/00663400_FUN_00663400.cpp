// STATUS: MATCH (gen_clusters: I29)
// wrapping index iterator `It Add(const It& a, int n) { return It((a.v + n) & 0xffff); }` (user ctor -> hidden pointer).
struct It { unsigned v; It(unsigned x) : v(x) {} };

// FUNCTION: 00663400
It Add_00663400(const It& a, int n) { return It((a.v + n) & 0xffff); }
