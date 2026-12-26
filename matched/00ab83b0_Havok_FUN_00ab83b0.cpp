// STATUS: MATCH (gen_clusters: F20)
// FLAGS: /O2 /Gy /EHsc
// DOES: [Containers] Copies a number of 4-byte entries from the second argument to the first; the third argument is the number.
// NAME: HkArray_CopyEntries4_00ab83b0
// Havok element copy loop for a 0x4-byte POD: dst[i] = src[i] for i < n (no /arch:SSE2: dword copies).
struct E { int a; };

// FUNCTION: 00ab83b0
void Copy_00ab83b0(E* dst, const E* src, int n) { for (int i = 0; i < n; i++) dst[i] = src[i]; }
