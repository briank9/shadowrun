// STATUS: MATCH (gen_clusters: F20)
// FLAGS: /O2 /Gy /EHsc
// Havok element copy loop for a 0x8-byte POD: dst[i] = src[i] for i < n (no /arch:SSE2: dword copies).
struct E { int a, b; };

// FUNCTION: 00b4e4e0
void Copy_00b4e4e0(E* dst, const E* src, int n) { for (int i = 0; i < n; i++) dst[i] = src[i]; }
