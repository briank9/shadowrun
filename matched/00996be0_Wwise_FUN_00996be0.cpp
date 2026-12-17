// STATUS: MATCH (Wwise IsOut family, 9-int blocks; sister 00996af0)
// Wwise pool: 0 when p lies inside [base, base + n) of blocks, else 1.
struct T { int v[9]; };
struct A { char pad[0x14]; unsigned n; T* base; int IsOut(T* p); };

// FUNCTION: 00996be0
int A::IsOut(T* p) { if (p >= base && p < base + n) return 0; return 1; }
