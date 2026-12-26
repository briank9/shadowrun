// STATUS: MATCH (gen_clusters: E30)
// DOES: [Audio] Returns 1 when the address in the argument lies outside the block at +0x18 of the object (+0x14 entries of 12 bytes), else 0.
// NAME: Wwise_Pool_IsOutside12_009aebf0
// Wwise pool: 0 when p lies inside [base, base + n) of 0xc-byte blocks, else 1.
struct T { int v[3]; };
struct A { char pad[0x14]; unsigned n; T* base; int IsOut(T* p); };

// FUNCTION: 009aebf0
int A::IsOut(T* p) { if (p >= base && p < base + n) return 0; return 1; }
