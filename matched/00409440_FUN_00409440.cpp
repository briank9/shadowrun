// STATUS: MATCH (gen_clusters: H17)
// DOES: [Shared] Returns the 32-bit value at offset 0x48 of the object.
// 64-bit member getter (edx:eax): return v (+0x48).
struct X { char pad[0x48]; unsigned __int64 v; unsigned __int64 Get() const; };

// FUNCTION: 00409440
unsigned __int64 X::Get() const { return v; }
