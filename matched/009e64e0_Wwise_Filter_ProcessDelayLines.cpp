// STATUS: 34.4% inlined stereo reverb (16 combs + 8 allpasses, compiler-unrolled plain loops); structure ok, register allocation (n/avail copy, prefetch IV base, spills) differs
template<class T> __forceinline T& PIN_(T& x) { T& q = x; return q; }
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
template<class T> __forceinline T J_(T x) { return x ? x : x; }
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

// Stereo freeverb-style reverb: 16 feedback combs (8 per channel, the first of
// each channel stores, the rest accumulate), then 8 allpasses (4 per channel).
// The per-line helpers also exist out of line (009e43f0, 009e44a0, 009e4800,
// 009e4b60, 009e4550); here they are inlined.
struct CAkReverbStereo {
    unsigned m_0;
    unsigned m_uFrames;        // +0x04
    unsigned m_8;
    unsigned m_c;
    float* m_pCombStart[16];   // +0x10
    float* m_pCombEnd[16];     // +0x50
    float* m_pCombCur[16];     // +0x90
    unsigned m_d0[16];         // +0xd0
    float m_fCombIn[16];       // +0x110
    float m_fCombFb[16];       // +0x150
    unsigned m_190[10];        // +0x190
    float* m_pApStart[8];      // +0x1b8
    float* m_pApEnd[8];        // +0x1d8
    float* m_pApCur[8];        // +0x1f8

    __forceinline void PrefetchCombs(bool bSkip) {
        if (bSkip) return;
        unsigned int bytes = m_uFrames * 4;
        for (int i = 0; i < 16; ++i) {
            char* p = (char*)m_pCombCur[i] + bytes;
            char* end = (char*)m_pCombEnd[i];
            if (p >= end) {
                p = (char*)m_pCombStart[i];
            }
            PrefetchBuffer(p, (char*)m_pCombStart[i], end, bytes);
        }
    }
    __forceinline void PrefetchAllpass(bool bSkip) {
        if (bSkip) return;
        unsigned int bytes = m_uFrames * 8;
        char** e = (char**)m_pApEnd;
        for (int i = 8; i != 0; --i, ++e) {
            char* p = e[8] + bytes;
            char* end = e[0];
            if (p >= end) {
                p = e[-8];
            }
            PrefetchBuffer(p, e[-8], end, bytes);
        }
    }

    __forceinline void CombStore(float* X, float* o, unsigned ch, unsigned n) {
        float g0 = m_fCombIn[ch];
        float g1 = m_fCombFb[ch];
        float* C = m_pCombCur[ch];
        float* pEnd = m_pCombEnd[ch];
        unsigned avail = (unsigned)(pEnd - C);
        if (avail >= n) {
            avail = n;
            unsigned i = 0;
            for (; i < avail; ++i) {
                float v = X[0] * g0 + g1 * C[0]; C[0] = v; o[0] = v;
                X++; o++; C++;
            }
        } else {
            unsigned i = 0;
            for (; i < avail; ++i) {
                float v = X[0] * g0 + g1 * C[0]; C[0] = v; o[0] = v;
                X++; o++; C++;
            }
            if (C >= pEnd) C = m_pCombStart[ch];
            unsigned a2 = (unsigned)(pEnd - C);
            unsigned todo = n - avail;
            if (a2 >= todo) a2 = todo;
            i = 0;
            for (; i < a2; ++i) {
                float v = X[0] * g0 + g1 * C[0]; C[0] = v; o[0] = v;
                X++; o++; C++;
            }
        }
        m_pCombCur[ch] = C;
    }

    __forceinline void CombAdd(float* X, float* o, unsigned ch, unsigned n) {
        float g0 = m_fCombIn[ch];
        float g1 = m_fCombFb[ch];
        float* C = m_pCombCur[ch];
        float* pEnd = m_pCombEnd[ch];
        unsigned avail = (unsigned)(pEnd - C);
        if (avail >= n) {
            PIN_(avail) = n;
        }
        if (avail == n) {
            unsigned i = 0;
            for (; i < avail; ++i) {
                float v = X[0] * g0 + g1 * C[0]; C[0] = v; o[0] = o[0] + v;
                X++; o++; C++;
            }
        } else {
            unsigned i = 0;
            for (; i < avail; ++i) {
                float v = X[0] * g0 + g1 * C[0]; C[0] = v; o[0] = o[0] + v;
                X++; o++; C++;
            }
            if (C >= pEnd) C = m_pCombStart[ch];
            unsigned a2 = (unsigned)(pEnd - C);
            unsigned todo = n - avail;
            if (a2 >= todo) a2 = todo;
            i = 0;
            for (; i < a2; ++i) {
                float v = X[0] * g0 + g1 * C[0]; J_(C)[0] = v; o[0] = o[0] + v;
                X++; o++; C++;
            }
        }
        m_pCombCur[ch] = C;
    }

    __forceinline void Allpass(float* io_pBuf, unsigned long in_uIdx, unsigned long in_uFrames) {
        float* pCur = m_pApCur[in_uIdx];
        float* pEnd = m_pApEnd[in_uIdx];
        unsigned long uChunk = (unsigned long)(pEnd - pCur) >> 1;
        if (uChunk >= in_uFrames) {
            uChunk = in_uFrames;
        }

        if (uChunk == in_uFrames) {
for (unsigned long i = 0; i < uChunk; ++i) {
                float x = *io_pBuf;
                float y = (x - pCur[1]) * 0.7f + pCur[0];
                pCur[0] = x;
                pCur[1] = y;
                *io_pBuf = y;
                io_pBuf++;
                pCur += 2;
            }
        } else {
            unsigned long uTotal = 0;
            while (uTotal < in_uFrames) {
for (unsigned long i = 0; i < uChunk; ++i) {
                float x = *io_pBuf;
                float y = (x - pCur[1]) * 0.7f + pCur[0];
                pCur[0] = x;
                pCur[1] = y;
                *io_pBuf = y;
                io_pBuf++;
                pCur += 2;
            }
                if (pCur >= pEnd) {
                    pCur = m_pApStart[in_uIdx];
                }
                uTotal += uChunk;
                unsigned long uRem = (unsigned long)(pEnd - pCur) >> 1;
                unsigned long uLeft = in_uFrames - uTotal;
                uChunk = J_((uRem < uLeft) ? uRem : uLeft);
            }
        }

        m_pApCur[in_uIdx] = pCur;
    }

    void Process(float* in, float* outL, float* outR, unsigned n, bool bSkip);
};

// FUNCTION: 009e64e0
void CAkReverbStereo::Process(float* in, float* outL, float* outR, unsigned n, bool bSkip) {
    PrefetchCombs(bSkip);
    CombStore(in, outL, 0, n);
    CombStore(in, outR, 8, n);
    for (unsigned c = 1; c < 8; ++c) {
        CombAdd(in, outL, c, n);
        CombAdd(in, outR, c + 8, n);
    }
    PrefetchAllpass(bSkip);
    for (unsigned a = 0; a < 4; ++a) {
        Allpass(J_(outL), a, n);
        Allpass(outR, J_(a + 4), n);
    }
}
