// STATUS: MATCH (gen_clusters: E30)
// DOES: [Audio] Returns whether an address lies outside the array of 12-byte entries of the object (count at offset 0x14, pointer at offset 0x18).
// Wwise pool: 0 when p lies inside [base, base + n) of 0xc-byte blocks, else 1.
struct T { int v[3]; };
struct A { char pad[0x14]; unsigned n; T* base; int IsOut(T* p); };

// FUNCTION: 0098ff20
int A::IsOut(T* p) { if (p >= base && p < base + n) return 0; return 1; }
