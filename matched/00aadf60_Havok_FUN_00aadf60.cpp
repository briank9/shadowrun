// STATUS: MATCH (gen_clusters: F20)
// FLAGS: /O2 /Gy /EHsc
// DOES: [Containers] Copies a number of vectors with four parts (or other 16-byte entries).
// NAME: CopyVectors_00aadf60
// Havok element copy loop for a 0x10-byte POD: dst[i] = src[i] for i < n (no /arch:SSE2: dword copies).
struct E { int a, b, c, d; };

// FUNCTION: 00aadf60
void Copy_00aadf60(E* dst, const E* src, int n) { for (int i = 0; i < n; i++) dst[i] = src[i]; }
