// STATUS: MATCH (gen_clusters: H47)
// DOES: [Core] Clears the 120 bytes of the object and returns it.
// `X* Clear() { memset(this, 0, 0x78); return this; }` (CRT memset call, not the intrinsic).
extern "C" void* __cdecl memset(void*, int, unsigned int);
struct X { int d[30]; X* Clear(); };

// FUNCTION: 0066b1c0
X* X::Clear() { memset(this, 0, 0x78); return this; }
