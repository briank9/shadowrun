// STATUS: MATCH (gen_clusters: H47)
// `X* Clear() { memset(this, 0, 0x6c); return this; }` (CRT memset call, not the intrinsic).
extern "C" void* __cdecl memset(void*, int, unsigned int);
struct X { int d[27]; X* Clear(); };

// FUNCTION: 00b76066
X* X::Clear() { memset(this, 0, 0x6c); return this; }
