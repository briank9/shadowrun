// STATUS: 32.6% inlined RoomVerb Execute (prefetch, 5 ramps, DC filter, ring swaps, multitap ER, 8 combs + 4 allpasses, LPFs, SSE mix); structure and length match, register/slot allocation and block placement (ring1/comb wrap loops) differ
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <xmmintrin.h>
#include <math.h>
#include <string.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

extern float g_fAntiDenormal;
struct ERGains { float g[5]; };
static __forceinline void Denorm(float& x) { float d = *(volatile float*)&g_fAntiDenormal; x = (x + d) - d; }
static __forceinline void Denorm2(float& x) { x += g_fAntiDenormal; x -= g_fAntiDenormal; }
static __forceinline void Denorm3(float& x) { float v = x; v += g_fAntiDenormal; v -= g_fAntiDenormal; x = v; }
extern ERGains g_ERGains;

static inline void PrefetchBuffer(char* p, char* start, char* end, unsigned int len) {
    if (len >= 0x400) {
        len = 0x400;
    }
    unsigned int rem = J_((unsigned int)(end - p));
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

// Freeverb-style reverb: 8 parallel feedback combs + 4 serial allpasses.
struct CAkReverb {
    unsigned m_uMaxFrames;
    unsigned m_uSize;          // +0x04
    unsigned m_8;
    unsigned m_c;
    float* m_pCombStart[8];    // +0x10
    float* m_pCombEnd[8];      // +0x30
    float* m_pCombCur[8];      // +0x50
    float m_f70[8];            // +0x70
    float m_fCombIn[8];        // +0x90
    float m_fCombFb[8];        // +0xb0
    unsigned m_d0[6];          // +0xd0
    float* m_pApStart[4];      // +0xe8
    float* m_pApEnd[4];        // +0xf8
    float* m_pApCur[4];        // +0x108

    __forceinline void PrefetchCombs() {
        unsigned bytes = m_uMaxFrames * 4;
        char** q = (char**)m_pCombCur; for (int i = 8; i != 0; --i, ++q) { PrefetchBuffer(q[0], q[-16], q[-8], bytes); }
    }
    __forceinline void PrefetchAps() {
        unsigned bytes = m_uMaxFrames * 8;
        char** q = (char**)m_pApCur; for (int i = 4; i != 0; --i, ++q) { PrefetchBuffer(q[0], q[-8], q[-4], bytes); }
    }

    __forceinline void CombStore(float* X, float* o, unsigned n) {
        float g0 = m_fCombIn[0];
        float g1 = m_fCombFb[0];
        float* C = m_pCombCur[0];
        float* pEnd = m_pCombEnd[0];
        unsigned avail = (unsigned)(pEnd - C);
        unsigned cnt;
        if (avail < n) cnt = avail; else cnt = n;
        _ReadWriteBarrier();
        if (cnt == n) {
            unsigned i = 0;
            for (; i < cnt; ++i) {
                float v = X[0] * g0 + g1 * C[0]; C[0] = v; o[0] = v;
                X++; o++; C++;
            }
        } else {
            unsigned i = 0;
            for (; i < cnt; ++i) {
                float v = X[0] * g0 + g1 * C[0]; C[0] = v; o[0] = v;
                X++; o++; C++;
            }
            if (C >= pEnd) C = m_pCombStart[0];
            unsigned a2 = (unsigned)(pEnd - C);
            unsigned todo = n - cnt;
            if (a2 >= todo) a2 = todo;
            i = 0;
            for (; i < a2; ++i) {
                float v = *X * g0 + g1 * *C; *C = v; *o = v;
                X++; o++; C++;
            }
        }
        m_pCombCur[0] = C;
    }

    __forceinline void CombAdd(float* X, float* o, unsigned ch, unsigned n) {
        float* C = m_pCombCur[ch];
        float g0 = m_fCombIn[ch];
        float* pEnd = m_pCombEnd[ch];
        float g1 = m_fCombFb[ch];
        unsigned avail = (unsigned)(pEnd - C);
        if (avail >= n) {
            avail = n;
            unsigned i = 0;
            for (; i < avail; ++i) {
                float v = g1 * C[0] + g0 * X[0]; C[0] = v; o[0] = v + o[0];
                X++; o++; C++;
            }
        } else {
            unsigned i = 0;
            for (; i < avail; ++i) {
                float v = g1 * C[0] + g0 * X[0]; C[0] = v; o[0] = v + o[0];
                X++; o++; C++;
            }
            if (C >= pEnd) C = m_pCombStart[ch];
            unsigned a2 = (unsigned)(pEnd - C);
            unsigned todo = n - avail;
            if (a2 >= todo) a2 = todo;
            i = 0;
            for (; i < a2; ++i) {
                float v = g1 * *C + g0 * *X; *C = v; *o = v + *o;
                o++; X++; C++;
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
            unsigned long i = 0;
            for (; i < uChunk; ++i) {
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
                unsigned long i = 0;
                for (; i < uChunk; ++i) {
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

    __forceinline void Process(float* in, float* out, unsigned n, bool bNoPrefetch) {
        if (!bNoPrefetch) {
            unsigned bytes = m_uSize * 4;
            for (int i = 0; i < 8; ++i) {
                char* p = (char*)m_pCombCur[i] + bytes;
                char* end = (char*)m_pCombEnd[i];
                if (p >= end) p = (char*)m_pCombStart[i];
                PrefetchBuffer(p, (char*)m_pCombStart[i], end, bytes);
            }
        }
        CombStore(in, out, n);
        for (unsigned c = 1; c < 8; ++c) {
            CombAdd(in, out, c, n);
        }
        if (!bNoPrefetch) {
            unsigned bytes = m_uSize * 8;
            for (int i = 0; i < 4; ++i) {
                char* p = (char*)m_pApCur[i] + bytes;
                char* end = (char*)m_pApEnd[i];
                if (p >= end) p = (char*)m_pApStart[i];
                PrefetchBuffer(p, (char*)m_pApStart[i], end, bytes);
            }
        }
        Allpass(out, 0, n);
        Allpass(out, 1, n);
        Allpass(out, 2, n);
        Allpass(out, 3, n);
    }
};

struct RingBuf {
    int pad00;
    float* start; // 0x04
    float* cur;   // 0x08
    float* end;   // 0x0c

    __forceinline void Swap(float* src, float* dst, unsigned n) {
        float* e = end;
        float* c = cur;
        unsigned avail = (unsigned)(e - c);
        if (avail >= n) {
            unsigned i = n;
            do {
                float t = *c;
                *c = *src;
                *dst = t;
                ++c; ++src; ++dst;
            } while (--i != 0);
        } else {
            unsigned chunk = avail;
            unsigned done = 0;
            while (done < n) {
                for (unsigned i = 0; i < chunk; ++i) {
                    float t = *c;
                    *c = *src;
                    *dst = t;
                    ++c; ++src; ++dst;
                }
                if (c == e) c = start;
                done += avail;
                avail = (unsigned)(e - c);
                chunk = avail;
                if (chunk >= n - done) chunk = n - done;
            }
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
                float o4 = *t[0] * g.g[4];
                *t[0] = *pIn;
                float o3 = g.g[3] * *t[4];
                ++pIn;
                float s = *t[3] * g.g[2] + g.g[0] * *t[1];
                s += *t[2] * g.g[1];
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
                    float o4 = *t[0] * g.g[4];
                    *t[0] = *pIn;
                    float o3 = g.g[3] * *t[4];
                    ++pIn;
                    float s = *t[3] * g.g[2] + g.g[0] * *t[1];
                    s += *t[2] * g.g[1];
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
                    remain = seg[k];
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
    __forceinline float Get3c() { Lock(); float v = m_f3c; Unlock(); return v; }
};

struct AkBuf {
    float** ppData;
    unsigned uMaxFrames;
    unsigned uValidFrames;
};

static __forceinline void OnePole(float* buf, unsigned n, LPF& f) {
    float y = f.state;
    float a = f.a;
    float b = f.b;
    float* end = buf + n;
    for (float* p = buf; p < end; ++p) {
        float o = a * *p;
        o += b * y;
        *p = o;
        y = o;
    }
    f.state = y;
}

struct CAkRoomVerbRamp {
    void* vt;
    RvParams* m_pParams;   // +0x04
    CAkReverb* m_pReverb;  // +0x08
    int m_c;
    LPF* m_pFilters;       // +0x10
    int m_14;
    float m_fX1;           // +0x18
    float m_fY1;           // +0x1c
    float m_fR;            // +0x20
    RingBuf* m_pRing2;     // +0x24
    RingBuf* m_pRing1;     // +0x28
    MultiTap* m_pTaps;     // +0x2c
    float* m_pBufA;        // +0x30
    float* m_pBufB;        // +0x34
    float* m_pBufC;        // +0x38
    char pad3c[0x38];
    float m_fLastCutoff;   // +0x74
    int m_78;
    Ramp m_rGain;          // +0x7c
    Ramp m_rMix;           // +0x94
    Ramp m_rLevel;         // +0xac
    Ramp m_rRev;           // +0xc4
    Ramp m_rUnused;        // +0xdc
    Ramp m_rCutoff;        // +0xf4
    unsigned m_uSampleRate; // +0x10c
    int m_110;
    unsigned m_uNumFilters; // +0x114
    unsigned m_uTailFrames; // +0x118
    float m_fLastTail;     // +0x11c
    bool m_bPrevTail;      // +0x120

    int Execute(AkBuf* io, bool bTail);
};

// FUNCTION: 009f8040
int CAkRoomVerbRamp::Execute(AkBuf* io, bool bTail) {
    m_pReverb->PrefetchCombs();
    m_pReverb->PrefetchAps();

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
    m_rCutoff.SetTarget(m_pParams->Get34());

    float* pBuf = *io->ppData;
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
        memset(pBuf + valid, 0, n * 4);
        valid += n;
        m_uTailFrames -= n;
        if (m_uTailFrames == 0) res = 0x11;
    }

    {
        float x1 = m_fX1;
        float y1 = m_fY1;
        float R = m_fR;
        float* end = pBuf + valid;
        for (float* p = pBuf; p < end; ++p) {
            float x = *p;
            float d = x - x1;
            x1 = x;
            float o = R * y1 + d;
            *J_(p) = o;
            y1 = o;
        }
        m_fX1 = x1;
        m_fY1 = y1;
    }

    unsigned rem = valid;
    while (rem != 0) {
        unsigned n = rem;
        if (n >= 0x20) n = 0x20;
        rem -= n;

        m_pRing1->Swap(pBuf, m_pBufA, n);
        m_pTaps->Process(m_pBufA, n);
        m_pRing2->Swap(m_pBufA, m_pBufB, n);
        m_pReverb->Process(m_pBufB, m_pBufC, n, rem == 0);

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
                    Denorm(f.a);
                    Denorm(f.b);
                } else {
                    f.a = 1.0f;
                    f.b = 0.0f;
                }
            }
            m_fLastCutoff = cut;
        }
        OnePole(m_pBufC, n, m_pFilters[0]);
        OnePole(m_pBufC, n, m_pFilters[1]);

        float gA = m_rGain.Tick();
        float mixv = m_rMix.Tick();
        float gC = m_rRev.Tick();
        float gB = m_rLevel.Tick();
        {
            float a = (100.0f - mixv) * 0.01f;
            float b = 1.0f - a;
            unsigned n4 = n >> 2;
            unsigned r = n - n4 * 4;
            float* pR = m_pBufC;
            float* pA = m_pBufA;
            __m128 va = _mm_load1_ps(&a);
            __m128 vb = _mm_load1_ps(&b);
            __m128 vG = _mm_load1_ps(&gA);
            __m128 vC = _mm_load1_ps(&gC);
            __m128 vB = _mm_load1_ps(&gB);
            while (n4 != 0) {
                *(__m128*)pBuf = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(*(__m128*)pR, vB), _mm_mul_ps(*(__m128*)pA, vC)), vb), _mm_mul_ps(*(__m128*)pBuf, va)), vG);
                pBuf += 4; pA += 4; pR += 4;
                --n4;
            }
            while (r != 0) {
                *pBuf = ((*pR * gB + *pA * gC) * b + *pBuf * a) * gA;
                ++pBuf; ++pA; ++pR;
                --r;
            }
        }
    }
    io->uValidFrames = valid;
    m_bPrevTail = bTail;
    return res;
}
