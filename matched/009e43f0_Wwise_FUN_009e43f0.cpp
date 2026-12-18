// FUNCTION: 009e43f0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

#include <xmmintrin.h>

static inline void PrefetchBuffer(char* p, char* start, char* end, unsigned int len) {
    if (len >= 0x400) {
        len = 0x400;
    }
    unsigned int rem = (unsigned int)(end - p);
    if (rem >= len) {
        rem = len;
    }
    for (unsigned int off = 0; off < rem; off += 0x20) {
        _mm_prefetch(p + off, _MM_HINT_NTA);
    }
    if (rem < len) {
        unsigned int wrap = (unsigned int)(end - start);
        unsigned int rem2 = len - rem;
        if (wrap >= rem2) {
            wrap = rem2;
        }
        for (unsigned int off = 0; off < wrap; off += 0x20) {
            _mm_prefetch(p + off, _MM_HINT_NTA);
        }
    }
}

struct DelayLine16 {
    int pad0;
    unsigned int m_uFrames;
    unsigned char pad1[0x8];
    char* m_start[16];
    char* m_end[16];
    char* m_cur[16];

    void Prefetch(bool bSkip);
};

void DelayLine16::Prefetch(bool bSkip) {
    if (bSkip) return;
    unsigned int bytes = m_uFrames * 4;
    for (int i = 0; i < 16; ++i) {
        char* p = m_cur[i] + bytes;
        char* end = m_end[i];
        if (p >= end) {
            p = m_start[i];
        }
        PrefetchBuffer(p, m_start[i], end, bytes);
    }
}
