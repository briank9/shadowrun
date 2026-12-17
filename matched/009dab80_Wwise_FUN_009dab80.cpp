// STATUS: MATCH (gen_clusters: H17)
// 64-bit member getter (edx:eax): return v (+0x78).
struct X { char pad[0x78]; unsigned __int64 v; unsigned __int64 Get() const; };

// FUNCTION: 009dab80
unsigned __int64 X::Get() const { return v; }
