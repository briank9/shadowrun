// STATUS: 22.4% 5.1 reverb Execute (sister of 00a08a00), structure and block layout match (insn-aligned ~64%); slot order, register allocation, allpass store tail-merge and comb operand roles differ
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// NAME: Wwise::FUN_00a0a500
// 5.1 reverb Execute (sister of 00a08a00 mono): 5-ch SSE downmix, 8 combs + 4 allpasses, DC/lowpass/3 ramps, 5-ch mix.
// Mono freeverb-style reverb Execute: 8 combs + 4 allpasses inlined, plus DC filter, lowpass and 3 ramps.
__forceinline float Pad(float a) { float q = a; return q; }
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <xmmintrin.h>
#include <string.h>
#include <math.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct AkAudioBuffer {
    float** ppData;
    unsigned uMaxFrames;
    unsigned uValidFrames;
};

struct RvbParams {
    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual void V10();
    virtual void Lock();
    virtual void Unlock();

    unsigned char pad4[0x18];
    float m_fWet;      // +0x1c
    float m_fTail;     // +0x20
    float m_fCutoff;   // +0x24
    float m_fGainDb;   // +0x28

    float Audio_DbToLinearB();
    __forceinline float GetWet() { Lock(); float f = m_fWet; Unlock(); return f; }
    __forceinline float GetTail() { Lock(); float f = m_fTail; Unlock(); return f; }
    __forceinline float GetCutoff() { Lock(); float f = m_fCutoff; Unlock(); return f; }
};

struct Ramp {
    float m_fRate;
    float m_fInc;
    float m_fTarget;
    float m_fCur;
    unsigned m_uStep;
    unsigned m_uNumSteps;

    __forceinline void SetTarget(float t) {
        m_fTarget = J_(t);
        float d = t - m_fCur;
        m_uStep = 0;
        m_uNumSteps = (unsigned)(fabs(d) / m_fRate);
        m_fInc = (d > 0.0f) ? m_fRate : -m_fRate;
    }
    __forceinline float Tick() {
        if (m_uStep >= m_uNumSteps) {
            m_fCur = m_fTarget;
        } else {
            ++m_uStep;
            m_fCur += m_fInc;
        }
        return m_fCur;
    }
};

static __forceinline void PrefetchBuffer(char* p, char* start, char* end, unsigned int len) {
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

extern const float g_fDenorm;
static __forceinline void AkFlushRef2(float& x) { float d = g_fDenorm; x = (x + d) - d; }
static __forceinline void AkFlushRef(float& x) { x = (x + g_fDenorm) - g_fDenorm; }
static __forceinline void AkFlushPtr(float* x) { *x = (*x + g_fDenorm) - g_fDenorm; }
struct CAkReverb51 {
    void* m_vt;
    unsigned m_4;
    RvbParams* m_pParams;      // +0x08
    unsigned m_uPrefetch0;     // +0x0c
    unsigned m_uPrefetch;      // +0x10
    unsigned m_14[2];
    float* m_pCombStart[8];    // +0x1c
    float* m_pCombEnd[8];      // +0x3c
    float* m_pCombCur[8];      // +0x5c
    unsigned m_7c[8];
    float m_fCombIn[8];        // +0x9c
    float m_fCombFb[8];        // +0xbc
    unsigned m_dc[6];
    float* m_pApStart[4];      // +0xf4
    float* m_pApEnd[4];        // +0x104
    float* m_pApCur[4];        // +0x114
    unsigned m_uSampleRate;    // +0x124
    float m_fLPState;          // +0x128
    float m_fLPA;              // +0x12c
    float m_fLPB;              // +0x130
    unsigned m_134;
    float m_fDCx;              // +0x138
    float m_fDCy;              // +0x13c
    float m_fDCR;              // +0x140
    float* m_pMono;            // +0x144
    float* m_pOut;             // +0x148
    unsigned m_uTailLen;       // +0x14c
    unsigned m_150;
    float m_fLastCutoff;       // +0x154
    Ramp m_gain;               // +0x158
    Ramp m_wet;                // +0x170
    Ramp m_cutoff;             // +0x188
    unsigned m_uTailRemain;    // +0x1a0
    float m_fLastTail;         // +0x1a4
    bool m_bPrev;              // +0x1a8

    __forceinline void PrefetchCombs(bool bSkip) {
        if (bSkip) return;
        unsigned int bytes = m_uPrefetch * 4;
        char** e = (char**)m_pCombEnd;
        for (int i = 8; i != 0; --i, ++e) {
            char* p = e[8] + bytes;
            char* end = e[0];
            if (p >= end) {
                p = e[-8];
            }
            PrefetchBuffer(p, e[-8], end, bytes);
        }
    }
    __forceinline void PrefetchAllpass(bool bSkip) {
        if (bSkip) return;
        unsigned int bytes = m_uPrefetch * 8;
        char** e = (char**)m_pApEnd;
        for (int i = 4; i != 0; --i, ++e) {
            char* p = e[4] + bytes;
            char* end = e[0];
            if (p >= end) {
                p = e[-4];
            }
            PrefetchBuffer(p, e[-4], end, bytes);
        }
    }

    __forceinline void CombStore(float* X, float* o, unsigned ch, unsigned n) {
        float g0 = m_fCombIn[ch];
        float g1 = m_fCombFb[ch];
        float* C = m_pCombCur[ch];
        float* pEnd = m_pCombEnd[ch];
        unsigned avail = (unsigned)(pEnd - C);
        if (avail >= n) {
            for (unsigned i = 0; i < n; ++i) {
                float v = X[0] * g0 + g1 * C[0]; C[0] = v; o[0] = v;
                X++; o++; C++;
            }
        } else {
            unsigned i = 0;
            for (; i < avail; ++i) {
                float v = X[0] * g0 + g1 * C[0]; J_(C)[0] = v; o[0] = v;
                X++; o++; C++;
            }
            if (C >= pEnd) C = m_pCombStart[ch];
            unsigned a2 = (unsigned)(pEnd - C);
            unsigned todo = J_(n - avail);
            if (a2 >= todo) a2 = todo;
            for (i = 0; i < a2; ++i) {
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
            for (unsigned i = 0; i < n; ++i) {
                float v = X[0] * g0 + g1 * C[0]; C[0] = v; o[0] = o[0] + v;
                X++; o++; C++;
            }
        } else {
            unsigned i = 0;
            for (; i < avail; ++i) {
                float v = X[0] * g0 + g1 * C[0]; J_(C)[0] = v; J_(o)[0] = o[0] + v;
                X++; o++; C++;
            }
            if (C >= pEnd) C = m_pCombStart[ch];
            unsigned a2 = (unsigned)(pEnd - C);
            unsigned todo = n - avail;
            if (a2 >= todo) a2 = todo;
            for (i = 0; i < a2; ++i) {
                float v = X[0] * g0 + g1 * C[0]; C[0] = v; o[0] = o[0] + v;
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
            for (unsigned long i = 0; i < in_uFrames; ++i) {
                float x = *io_pBuf;
                float y = (x - pCur[1]) * 0.7f + pCur[0];
                pCur[0] = x;
                pCur[1] = y;
                *io_pBuf = y;
                io_pBuf++;
                pCur += 2;
            }
            m_pApCur[in_uIdx] = pCur;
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
                uChunk = J_(uRem);
                if (uChunk >= uLeft) uChunk = uLeft;
            }
            m_pApCur[in_uIdx] = pCur;
        }
    }

    int Execute(AkAudioBuffer* io, bool bNoMoreData);
};

// FUNCTION: 00a0a500
int CAkReverb51::Execute(AkAudioBuffer* io, bool bNoMoreData) {
    float** pp = io->ppData; { float q = Pad(Pad(Pad(Pad(m_pParams->m_fWet * m_fDCx)))); }
    float* p0 = pp[0];
    float* p1 = pp[1]; { float q = Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(m_pParams->m_fWet * m_fDCx)))))))); }
    float* p2 = pp[2];
    float* p3 = pp[3];
    float* p4 = pp[4];
    float* p5 = pp[5];
    unsigned int bytes = *(volatile unsigned*)&m_uPrefetch0 * 4;
    float* pMono = m_pMono;
    float* pOut = m_pOut;
    {
        float** c = m_pCombCur;
        for (int i = 8; i != 0; --i, ++c) {
            PrefetchBuffer((char*)c[0], (char*)c[-16], (char*)c[-8], bytes);
        }
    }
    unsigned int bytes8 = m_uPrefetch0 * 8;
    {
        float** c = m_pApCur;
        for (int i = 4; i != 0; --i, ++c) {
            PrefetchBuffer((char*)c[0], (char*)c[-8], (char*)c[-4], bytes8);
        }
    }

    m_gain.SetTarget(m_pParams->Audio_DbToLinearB());
    m_wet.SetTarget(m_pParams->GetWet());
    m_cutoff.SetTarget(m_pParams->GetCutoff());

    unsigned valid = io->uValidFrames;
    int res = 0x2d;
    if (bNoMoreData) {
        float fTail = m_pParams->GetTail();
        if (fTail != m_fLastTail || !m_bPrev) {
            m_uTailRemain = (unsigned)(m_uTailLen * fTail);
            m_fLastTail = fTail;
        }
        unsigned avail = io->uMaxFrames - valid;
        unsigned n = m_uTailRemain;
        if (n >= avail) n = avail;
        memset(p0 + valid, 0, n * sizeof(float));
        memset(p1 + valid, 0, n * sizeof(float));
        memset(p2 + valid, 0, n * sizeof(float));
        memset(p3 + valid, 0, n * sizeof(float));
        memset(p4 + valid, 0, n * sizeof(float));
        memset(p5 + valid, 0, n * sizeof(float));
        valid += n;
        m_uTailRemain -= n;
        if (m_uTailRemain == 0) res = 0x11;
    }

    unsigned rem = valid;
    while (rem != 0) {
        unsigned n = (rem < 32) ? rem : 32;
        rem -= n;

        // downmix 5 channels (no LFE) to mono
        unsigned nVec = n >> 2;
        float fK = 0.2828427f;
        __m128 vK = _mm_load1_ps(&fK);
        {
            float* pa = p0;
            float* pb = p1;
            float* pc = p2;
            float* pd = p4;
            float* pe = p5;
            float* pM = pMono;
            for (unsigned i = nVec; i != 0; --i) {
                *(__m128*)pM = _mm_mul_ps(_mm_add_ps(*(__m128*)pe, _mm_add_ps(*(__m128*)pd,
                    _mm_add_ps(*(__m128*)pc, _mm_add_ps(*(__m128*)pb, *(__m128*)pa)))), vK);
                pa += 4; pb += 4; pc += 4; pd += 4; pe += 4; pM += 4;
            }
        }

        // DC filter
        {
            float xm1 = m_fDCx;
            float ym1 = m_fDCy;
            float r = m_fDCR;
            float* pEnd = pMono + n;
            for (float* p = pMono; p < pEnd; ++p) {
                float x = *p;
                float t = x - xm1;
                xm1 = x;
                ym1 = r * ym1 + t;
                *p = ym1;
            }
            m_fDCx = xm1;
            m_fDCy = ym1;
        }

        bool bLast = (rem == 0);
        PrefetchCombs(bLast);
        CombStore(pMono, pOut, 0, n);
        for (unsigned c = 1; c < 8; ++c) {
            CombAdd(pMono, pOut, c, n);
        }
        PrefetchAllpass(bLast);
        Allpass(pOut, 0, n);
        Allpass(pOut, 1, n);
        Allpass(pOut, 2, n);
        Allpass(pOut, 3, n);

        float fc = m_cutoff.Tick();
        if (fc != m_fLastCutoff) {
            float fs = (float)m_uSampleRate;
            if (fc < fs * 0.5f) {
                float x = 1.0f - fc * 2.0f / fs;
                float b = x * x;
                m_fLPA = 1.0f - b;
                m_fLPB = b;
                AkFlushRef(m_fLPA);
                AkFlushRef(m_fLPB);
            } else {
                m_fLPA = 1.0f;
                m_fLPB = 0.0f;
            }
            m_fLastCutoff = fc;
        }
        {
            float y = m_fLPState;
            float a = m_fLPA;
            float b = m_fLPB;
            float* pEnd = pOut + n;
            for (float* p = pOut; p < pEnd; ++p) {
                float t = b * y;
                y = t + a * *p;
                *p = y;
            }
            m_fLPState = y;
        }

        float fGain = m_gain.Tick();
        float fDry = (100.0f - m_wet.Tick()) * 0.01f;
        float fWet = 1.0f - fDry;
        __m128 vDry = _mm_load1_ps(&fDry);
        __m128 vWet = _mm_load1_ps(&fWet);
        __m128 vGain = _mm_load1_ps(&fGain);
        float* pO = pOut;
        unsigned nRem = n - nVec * 4;
        for (unsigned i = nVec; i != 0; --i) {
            __m128 t = _mm_mul_ps(*(__m128*)pO, vWet);
            *(__m128*)p0 = _mm_mul_ps(_mm_add_ps(t, _mm_mul_ps(*(__m128*)p0, vDry)), vGain);
            *(__m128*)p1 = _mm_mul_ps(_mm_add_ps(t, _mm_mul_ps(*(__m128*)p1, vDry)), vGain);
            *(__m128*)p2 = _mm_mul_ps(_mm_add_ps(t, _mm_mul_ps(*(__m128*)p2, vDry)), vGain);
            *(__m128*)p4 = _mm_mul_ps(_mm_add_ps(t, _mm_mul_ps(*(__m128*)p4, vDry)), vGain);
            *(__m128*)p5 = _mm_mul_ps(_mm_add_ps(t, _mm_mul_ps(*(__m128*)p5, vDry)), vGain);
            p0 += 4; p1 += 4; p2 += 4; p4 += 4; p5 += 4; pO += 4;
        }
        for (unsigned i = nRem; i != 0; --i) {
            float t = *pO * fWet;
            *p0 = *p0 * fDry * fGain + t;
            *p1 = *p1 * fDry * fGain + t;
            *p2 = *p2 * fDry * fGain + t;
            *p4 = *p4 * fDry * fGain + t;
            *p5 = *p5 * fDry * fGain + t;
            p0++; p1++; p2++; p4++; p5++; pO++;
        }
    }
    io->uValidFrames = valid;
    m_bPrev = bNoMoreData;
    return res;
}
