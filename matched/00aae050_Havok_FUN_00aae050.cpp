// STATUS: MATCH (gen_clusters: F20)
// FLAGS: /O2 /Gy /EHsc
// Havok element copy loop for a 0x4-byte POD: dst[i] = src[i] for i < n (no /arch:SSE2: dword copies).
struct E { int a; };

// FUNCTION: 00aae050
void Copy_00aae050(E* dst, const E* src, int n) { for (int i = 0; i < n; i++) dst[i] = src[i]; }
