// STATUS: 14.9% stereo ramped reverb (6 ramps, stereo tail fill, 2x ring1/taps/ring2, mono sum, DC filter, inlined 16-comb/8-allpass stereo reverb from 009e64e0, 4 one-pole LPFs, SSE width/mix); structure right, this in esi (orig ebx) shifts all registers; byte score helped by length-matching joins (insn ~36%)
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
            avail = n;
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

    __forceinline void PrefetchCombsAll() {
        unsigned bytes = m_0 * 4;
        char** q = (char**)m_pCombCur; for (int i = 16; i != 0; --i, ++q) { PrefetchBuffer(q[0], q[-32], q[-16], bytes); }
    }
    __forceinline void PrefetchApsAll() {
        unsigned bytes = m_0 * 8;
        char** q = (char**)m_pApCur; for (int i = 8; i != 0; --i, ++q) { PrefetchBuffer(q[0], q[-16], q[-8], bytes); }
    }
    __forceinline void Process(float* in, float* outL, float* outR, unsigned n, bool bSkip) {
        PrefetchCombs(bSkip);
        CombStore(in, outL, 0, n);
        CombStore(in, outR, 8, n);
        for (unsigned c = 1; c < 8; ++c) {
            CombAdd(in, outL, J_(c), n);
            CombAdd(in, outR, c + 8, n);
        }
        PrefetchAllpass(bSkip);
        for (unsigned a = 0; a < 4; ++a) {
            Allpass(J_(outL), a, n);
            Allpass(outR, J_(a + 4), n);
        }
    }
};

#include <math.h>
#include <string.h>

extern float g_fAntiDenormal;
struct ERGains { float g[5]; };
extern ERGains g_ERGains;
struct RingBuf {
    int pad00;
    float* start; // 0x04
    float* cur;   // 0x08
    float* end;   // 0x0c

    __forceinline void Swap(float* src, float* dst, unsigned n) {
        float* e = end;
        float* c = cur;
        unsigned avail = (unsigned)(e - c);
        if (avail < n) {
            unsigned chunk = avail;
            unsigned done = 0;
            while (done < n) {
                for (unsigned i = 0; i < chunk; ++i) {
                    float t = *c;
                    *c = *src;
                    *dst = t;
                    ++c; ++src; ++dst;
                }
                if (c == e) { float*& q = c; q = start; }
                done += avail;
                avail = (unsigned)(e - c);
                chunk = avail;
                if (chunk >= n - done) chunk = n - done;
            }
        } else {
            unsigned i = n;
            do {
                float t = *c;
                *c = *src;
                *dst = t;
                ++c; ++src; ++dst;
            } while (--i != 0);
        }
        cur = c;
    }
};

struct MultiTap {
    float* tap[5];       // +0x00
    int pad14;
    float* start;        // +0x18
    int pad1c;
    unsigned seg[5];     // +0x20
    unsigned remain;     // +0x34
    unsigned idx;        // +0x38

    __forceinline void Process(float* buf, unsigned n) {
        float* pIn = buf;
        float* pOut = buf;
        ERGains g = g_ERGains;
        float* t[5];
        unsigned c = remain;
        t[0] = tap[0]; t[1] = tap[1]; t[2] = tap[2]; t[3] = tap[3]; t[4] = tap[4];
        if (n < c) {
            unsigned i = n;
            do {
                float o4 = g.g[4] * *t[0];
                *t[0] = *pIn;
                float o3 = *t[4] * g.g[3];
                ++pIn;
                float s = *t[1] * g.g[0] + g.g[1] * *t[2];
                s += g.g[2] * *t[3];
                s += o3;
                s += o4;
                *pOut = s;
                ++pOut; ++t[0]; ++t[1]; ++t[2]; ++t[3]; ++t[4];
            } while (--i != 0);
            remain -= n;
        } else {
            unsigned done = 0;
            while (done < n) {
                unsigned i = c;
                do {
                    float o4 = g.g[4] * *t[0];
                    *t[0] = *pIn;
                    float o3 = *t[4] * g.g[3];
                    ++pIn;
                    float s = *t[1] * g.g[0] + g.g[1] * *t[2];
                    s += g.g[2] * *t[3];
                    s += o3;
                    s += o4;
                    *pOut = s;
                    ++pOut; ++t[0]; ++t[1]; ++t[2]; ++t[3]; ++t[4];
                } while (--i != 0);
                done += c;
                remain -= c;
                if (remain == 0) {
                    unsigned k = idx;
                    t[k] = start;
                    PIN_(remain) = seg[k];
                    idx = k + 1;
                    if (k + 1 == 5) idx = 0;
                }
                c = remain;
                if (c >= n - done) c = n - done;
            }
        }
        tap[0] = t[0]; tap[1] = t[1]; tap[2] = t[2]; tap[3] = t[3]; tap[4] = t[4];
    }
};

struct LPF {
    unsigned len;
    float state;
    float a;
    float b;
};

struct Ramp {
    float rate;     // +0
    float inc;      // +4
    float target;   // +8
    float cur;      // +c
    unsigned count; // +10
    unsigned steps; // +14

    __forceinline void SetTarget(float t) {
        target = t;
        float d = t - cur;
        count = 0;
        steps = (unsigned)(fabs(d) / rate);
        inc = (d > 0.0f) ? rate : 0.0f - rate;
    }
    __forceinline float Tick() {
        if (count >= steps) {
            cur = target;
        } else {
            cur = inc + cur;
            count++;
        }
        return cur;
    }
};

struct RvParams {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Lock(); virtual void Unlock();
    char pad04[0x18];
    float m_f1c;
    float m_f20;
    float m_f24;
    float m_f28;
    float m_f2c;
    float m_f30;
    float m_f34;
    float m_f38;
    float m_f3c;
    float GetLevel();   // 009f68c0
    __forceinline float Get1c() { Lock(); float v = m_f1c; Unlock(); return v; }
    __forceinline float Get20() { Lock(); float v = m_f20; Unlock(); return v; }
    __forceinline float Get28() { Lock(); float v = m_f28; Unlock(); return v; }
    __forceinline float Get2c() { Lock(); float v = m_f2c; Unlock(); return v; }
    __forceinline float Get30() { Lock(); float v = m_f30; Unlock(); return v; }
    __forceinline float Get34() { Lock(); float v = m_f34; Unlock(); return v; }
    __forceinline float Get38() { Lock(); float v = m_f38; Unlock(); return v; }
    __forceinline float Get3c() { Lock(); float v = m_f3c; Unlock(); return v; }
};

static __forceinline void OnePole(float* buf, unsigned n, LPF& f) {
    float y = f.state;
    float a = f.a;
    float b = f.b;
    float* end = buf + n;
    for (float* p = buf; p < end; ++p) {
        y = a * *p + b * y;
        *p = y;
    }
    f.state = y;
}



struct AkBuf {
    float** ppData;
    unsigned uMaxFrames;
    unsigned uValidFrames;
};

struct CAkRoomVerbRampB {
    void* vt;
    RvParams* m_pParams;   // +0x04
    int m_8;
    CAkReverbStereo* m_pReverb;  // +0x0c
    LPF* m_pFilters;       // +0x10
    int m_14;
    float m_fX1;           // +0x18
    float m_fY1;           // +0x1c
    float m_fR;            // +0x20
    RingBuf* m_pRing2;     // +0x24 [2]
    RingBuf* m_pRing1;     // +0x28 [2]
    MultiTap* m_pTaps;     // +0x2c [2]
    float* m_pBufA;        // +0x30
    float* m_pBufB;        // +0x34
    float* m_pBufC;        // +0x38
    float* m_pBufD;        // +0x3c
    float* m_pBufE;        // +0x40
    char pad44[0x30];
    float m_fLastCutoff;   // +0x74
    int m_78;
    Ramp m_rGain;          // +0x7c
    Ramp m_rMix;           // +0x94
    Ramp m_rLevel;         // +0xac
    Ramp m_rRev;           // +0xc4
    Ramp m_rWidth;         // +0xdc
    Ramp m_rCutoff;        // +0xf4
    unsigned m_uSampleRate; // +0x10c
    int m_110;
    unsigned m_uNumFilters; // +0x114
    unsigned m_uTailFrames; // +0x118
    float m_fLastTail;     // +0x11c
    bool m_bPrevTail;      // +0x120

    int Execute(AkBuf* io, bool bTail);
};

// FUNCTION: 009fa290
int CAkRoomVerbRampB::Execute(AkBuf* io, bool bTail) {
    m_pReverb->PrefetchCombsAll();
    m_pReverb->PrefetchApsAll();

    {
        RvParams* p = m_pParams;
        float v = p->Get3c();
        m_rGain.SetTarget((float)pow(10.0, (double)(v * 0.05f)));
    }
    m_rMix.SetTarget(m_pParams->Get1c());
    m_rLevel.SetTarget(m_pParams->GetLevel());
    {
        RvParams* p = m_pParams;
        float v = p->Get20();
        m_rRev.SetTarget((float)pow(10.0, (double)(v * 0.05f)));
    }
    m_rWidth.SetTarget(m_pParams->Get38());
    m_rCutoff.SetTarget(m_pParams->Get34());

    float* pL = io->ppData[0];
    float* pR = io->ppData[1];
    unsigned valid = io->uValidFrames;
    int res = 0x2d;
    if (bTail) {
        float f30 = m_pParams->Get30();
        if (f30 != m_fLastTail || !m_bPrevTail) {
            float a = m_pParams->Get2c();
            float b = m_pParams->Get28();
            m_uTailFrames = (unsigned)((b + a + f30) * (float)m_uSampleRate);
            m_fLastTail = f30;
        }
        unsigned n = m_uTailFrames;
        unsigned room = io->uMaxFrames - valid;
        if (n >= room) n = room;
        memset(pL + valid, 0, n * 4);
        memset(pR + valid, 0, n * 4);
        valid += n;
        m_uTailFrames -= n;
        if (m_uTailFrames == 0) res = 0x11;
    }

    unsigned rem = valid;
    if (rem != 0) {
        float k = 0.35355338f;
        __m128 vK = _mm_load1_ps(&k);
        do {
            unsigned n = rem;
            if (n >= 0x20) n = 0x20;
            rem -= n;

            m_pRing1[0].Swap(pL, m_pBufA, n);
            m_pTaps[0].Process(m_pBufA, n);
            m_pRing2[0].Swap(m_pBufA, m_pBufB, n);
            m_pRing1[1].Swap(pR, m_pBufC, n);
            m_pTaps[1].Process(m_pBufC, n);
            m_pRing2[1].Swap(m_pBufC, m_pBufD, n);

            {
                float* d = m_pBufB;
                float* s1 = m_pBufB;
                float* s2 = m_pBufD;
                unsigned n4 = n >> 2;
                while (n4 != 0) {
                    *(__m128*)d = _mm_mul_ps(_mm_add_ps(*(__m128*)s2, *(__m128*)s1), vK);
                    s1 += 4; s2 += 4; d += 4;
                    --n4;
                }
                unsigned r = n & 3;
                while (r != 0) {
                    *d = (*s1 + *s2) * 0.35355338f;
                    ++d; ++s2; ++s1;
                    --r;
                }
            }
            {
                float x1 = m_fX1;
                float y1 = m_fY1;
                float R = m_fR;
                float* end = m_pBufB + n;
                for (float* p = m_pBufB; p < end; ++p) {
                    float x = *p;
                    y1 = R * y1 + (x - x1);
                    x1 = x;
                    *p = y1;
                }
                m_fX1 = x1;
                m_fY1 = y1;
            }

            m_pReverb->Process(m_pBufB, m_pBufD, m_pBufE, n, rem == 0);

            float cut = m_rCutoff.Tick();
            if (cut != m_fLastCutoff) {
                for (unsigned i = 0; i < m_uNumFilters; ++i) {
                    LPF& f = m_pFilters[i];
                    float len = (float)f.len;
                    if (cut < len * 0.5f) {
                        float t = 1.0f - (cut * 2.0f) / len;
                        t = t * t;
                        f.b = t;
                        f.a = 1.0f - t;
                        f.a = (f.a + g_fAntiDenormal) - g_fAntiDenormal;
                        f.b = (f.b + g_fAntiDenormal) - g_fAntiDenormal;
                    } else {
                        f.a = 1.0f;
                        f.b = 0.0f;
                    }
                }
                m_fLastCutoff = cut;
            }
            OnePole(m_pBufD, n, m_pFilters[0]);
            OnePole(m_pBufD, n, m_pFilters[1]);
            OnePole(m_pBufE, n, m_pFilters[2]);
            OnePole(m_pBufE, n, m_pFilters[3]);

            float gA = m_rGain.Tick();
            float mixv = m_rMix.Tick();
            float gC = m_rRev.Tick();
            float gB = m_rLevel.Tick();
            m_rWidth.Tick();
            {
                float w = m_rWidth.cur;
                float a = (100.0f - mixv) * 0.01f;
                float b = 1.0f - a;
                float wA = (1.0f - w) * 0.5f;
                float wB = w * 0.5f + 0.5f;
                unsigned n4 = n >> 2;
                unsigned r = n - n4 * 4;
                float* rL = m_pBufD;
                float* rR = m_pBufE;
                float* eL = m_pBufA;
                float* eR = m_pBufC;
                __m128 va = _mm_load1_ps(&a);
                __m128 vb = _mm_load1_ps(&b);
                __m128 vG = _mm_load1_ps(&gA);
                __m128 vwA = _mm_load1_ps(&wA);
                __m128 vwB = _mm_load1_ps(&wB);
                __m128 vC = _mm_load1_ps(&gC);
                __m128 vB = _mm_load1_ps(&gB);
                while (n4 != 0) {
                    __m128 l = _mm_mul_ps(vB, *(__m128*)rL);
                    __m128 rr = _mm_mul_ps(vB, *(__m128*)rR);
                    *(__m128*)pL = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(vwA, l), _mm_mul_ps(vwB, rr)), _mm_mul_ps(*(__m128*)eL, vC)), vb), _mm_mul_ps(*(__m128*)pL, va)), vG);
                    *(__m128*)pR = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(vwA, rr), _mm_mul_ps(vwB, l)), _mm_mul_ps(*(__m128*)eR, vC)), vb), _mm_mul_ps(*(__m128*)pR, va)), vG);
                    rL += 4; rR += 4; pL += 4; eL += 4; pR += 4; eR += 4;
                    --n4;
                }
                while (r != 0) {
                    float l = *rL * gB;
                    float rr = *rR * gB;
                    float sL = *eL * gC + (l * wA + rr * wB);
                    *pL = (sL * b + *pL * a) * gA;
                    *pR = ((l * wB + rr * wA + *eR * gC) * b + *pR * a) * gA;
                    ++rL; ++rR; ++pL; ++eL; ++pR; ++eR;
                    --r;
                }
            }
        } while (rem != 0);
    }
    io->uValidFrames = valid;
    m_bPrevTail = bTail;
    return res;
}
