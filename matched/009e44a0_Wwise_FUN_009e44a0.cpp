// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Prefetches the next part (up to 1 KB) of each of the 8 delay lines of the reverb into the cache.
// FUNCTION: 009e44a0
// COMPILER: 1310
#include <xmmintrin.h>
#define MIN(a, b) (((a) < (b)) ? (a) : (b))
static __forceinline void PrefetchBlock(char* p, unsigned long n) { for (unsigned long i = 0; i < n; i += 0x20) _mm_prefetch(p + i, _MM_HINT_NTA); }
static inline void PrefetchBuffer(char* p, char* start, char* end, unsigned long len) {
    unsigned long c = MIN(len, 0x400); unsigned long n = MIN((unsigned long)(end - p), c); PrefetchBlock(p, n); if (n < c) { unsigned long s = end - start; unsigned long w = MIN(s, c - n); PrefetchBlock(p, w); }
}
struct ReverbStages8 {
    int pad0;
    unsigned long m_uFrames;
    unsigned char pad_8[0x1b0];
    char* m_pStart[8];
    char* m_pEnd[8];
    char* m_pCur[8];
    void Prefetch(bool in_bSkip);
};
void ReverbStages8::Prefetch(bool in_bSkip) {
    if (in_bSkip) return;
    unsigned long uBytes = m_uFrames * 8;
    for (int i = 0; i < 8; ++i) {
        char* p = m_pCur[i] + uBytes; if (p >= m_pEnd[i]) p = m_pStart[i]; PrefetchBuffer(p, m_pStart[i], m_pEnd[i], uBytes);
    }
}
