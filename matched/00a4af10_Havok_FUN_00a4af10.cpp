// STATUS: MATCH (gen_clusters: H17)
// 64-bit member getter (edx:eax): return v (+0x8).
struct X { char pad[0x8]; unsigned __int64 v; unsigned __int64 Get() const; };

// FUNCTION: 00a4af10
unsigned __int64 X::Get() const { return v; }
