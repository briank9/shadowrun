// STATUS: MATCH (gen_clusters: H44)
// DOES: [Physics] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00bdbea0
// 64-bit member getter (edx:eax): return v (+0).
struct X { unsigned __int64 v; unsigned __int64 Get() const; };

// FUNCTION: 00bdbea0
unsigned __int64 X::Get() const { return v; }
