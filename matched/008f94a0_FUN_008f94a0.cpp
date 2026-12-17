// STATUS: MATCH (gen_clusters: H17)
// 64-bit member getter (edx:eax): return v (+0x40).
struct X { char pad[0x40]; unsigned __int64 v; unsigned __int64 Get() const; };

// FUNCTION: 008f94a0
unsigned __int64 X::Get() const { return v; }
