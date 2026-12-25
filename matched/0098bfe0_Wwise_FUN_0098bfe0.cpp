// STATUS: MATCH (gen_clusters: E30)
// DOES: [Audio] Returns whether an address lies outside of the block of 48-byte entries at offset 0x18.
// Wwise pool: 0 when p lies inside [base, base + n) of 0x30-byte blocks, else 1.
struct T { int v[12]; };
struct A { char pad[0x14]; unsigned n; T* base; int IsOut(T* p); };

// FUNCTION: 0098bfe0
int A::IsOut(T* p) { if (p >= base && p < base + n) return 0; return 1; }
