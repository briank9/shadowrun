// STATUS: MATCH (gen_clusters: H44)
// DOES: [Shared] Returns the first 32-bit value of the object.
// 64-bit member getter (edx:eax): return v (+0).
struct X { unsigned __int64 v; unsigned __int64 Get() const; };

// FUNCTION: 006596f0
unsigned __int64 X::Get() const { return v; }
