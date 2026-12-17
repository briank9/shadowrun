// STATUS: MATCH (gen_clusters: E30)
// Wwise pool: 0 when p lies inside [base, base + n) of 0x18-byte blocks, else 1.
struct T { int v[6]; };
struct A { char pad[0x14]; unsigned n; T* base; int IsOut(T* p); };

// FUNCTION: 009b3840
int A::IsOut(T* p) { if (p >= base && p < base + n) return 0; return 1; }
