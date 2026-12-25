// STATUS: MATCH (gen_clusters: H47)
// DOES: [Core] Clears the 64 bytes of the object and returns it.
// `X* Clear() { memset(this, 0, 0x40); return this; }` (CRT memset call, not the intrinsic).
extern "C" void* __cdecl memset(void*, int, unsigned int);
struct X { int d[16]; X* Clear(); };

// FUNCTION: 0065f450
X* X::Clear() { memset(this, 0, 0x40); return this; }
