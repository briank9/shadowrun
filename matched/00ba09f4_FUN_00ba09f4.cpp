// STATUS: MATCH (gen_clusters: H47)
// `X* Clear() { memset(this, 0, 0x80); return this; }` (CRT memset call, not the intrinsic).
extern "C" void* __cdecl memset(void*, int, unsigned int);
struct X { int d[32]; X* Clear(); };

// FUNCTION: 00ba09f4
X* X::Clear() { memset(this, 0, 0x80); return this; }
