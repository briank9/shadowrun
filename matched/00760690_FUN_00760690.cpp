// STATUS: MATCH (gen_clusters: I29)
// DOES: [Network] Returns the bits 0x1f of the sum of the first 32-bit value of the third argument and the second argument through the address in the first argument.
// wrapping index iterator `It Add(int n, const It& a) { return It((a.v + n) & 0x1f); }` (user ctor -> hidden pointer).
struct It { unsigned v; It(unsigned x) : v(x) {} };

// FUNCTION: 00760690
It Add_00760690(int n, const It& a) { return It((a.v + n) & 0x1f); }
