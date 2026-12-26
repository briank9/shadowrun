// STATUS: MATCH (gen_clusters: H17)
// DOES: [Audio] Returns the value at +0x78 of the object.
// NAME: Wwise_GetValue_78
// 64-bit member getter (edx:eax): return v (+0x78).
struct X { char pad[0x78]; unsigned __int64 v; unsigned __int64 Get() const; };

// FUNCTION: 009dab80
unsigned __int64 X::Get() const { return v; }
