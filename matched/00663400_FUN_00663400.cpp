// STATUS: MATCH (gen_clusters: I29)
// DOES: [Network] Returns the bits 0xffff of the sum of the first 32-bit value of the second argument and the third argument through the address in the first argument.
// wrapping index iterator `It Add(const It& a, int n) { return It((a.v + n) & 0xffff); }` (user ctor -> hidden pointer).
struct It { unsigned v; It(unsigned x) : v(x) {} };

// FUNCTION: 00663400
It Add_00663400(const It& a, int n) { return It((a.v + n) & 0xffff); }
