// STATUS: 11.4% stereo twin of 009e7930 (prefetch, 5 ramps, tail memset, 2x ring swap + 5-tap ER, SSE mono mix, DC filter, 16 combs + 8 allpasses, 4 one-pole LPFs, SSE width mix); structure and size match (insn 48.7%), register allocation and loop block layout differ (swap chunk loop placed after the tap code)
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <xmmintrin.h>
#include <math.h>
#include <string.h>

extern float g_fAntiDenormal;
struct ERGains { float g[5]; };
extern ERGains g_ERGains;

static inline void PrefetchBuffer(char* p, char* start, char* end, unsigned int len) {
    unsigned int rem = (unsigned int)(end - p);
    if (len >= 0x400) {
        len = 0x400;
    }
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

static __forceinline void CombStore(float*& in, float*& out, float*& cur, unsigned n, float g0, float g1) {
    for (unsigned i = 0; i < n; ++i) {
        float v = g1 * *cur + *in * g0;
        *cur = v;
        *out = v;
        ++out; ++in; ++cur;
    }
}

static __forceinline void CombAdd(float*& in, float*& out, float*& cur, unsigned n, float g0, float g1) {
    for (unsigned i = 0; i < n; ++i) {
        float v = g0 * *in + *cur * g1;
        *cur = v;
        *out = v + *out;
        ++out; ++in; ++cur;
    }
}

static __forceinline void AllPassRun(float*& buf, float*& cur, unsigned n, float k) {
    for (unsigned i = 0; i < n; ++i) {
        float x = *buf;
        float y = (x - cur[1]) * k + cur[0];
        cur[1] = y;
        cur[0] = x;
        *buf = y;
        ++buf;
        cur += 2;
    }
}

// Freeverb-style stereo reverb: 2x8 parallel feedback combs + 2x4 serial allpasses.
struct CAkReverb {
    unsigned m_uMaxFrames;
    unsigned m_uSize;          // +0x04
    unsigned m_8;
    unsigned m_c;
    float* m_pCombStart[16];   // +0x10
    float* m_pCombEnd[16];     // +0x50
    float* m_pCombCur[16];     // +0x90
    float m_fd0[16];           // +0xd0
    float m_fCombIn[16];       // +0x110
    float m_fCombFb[16];       // +0x150
    unsigned m_190[10];        // +0x190
    float* m_pApStart[8];      // +0x1b8
    float* m_pApEnd[8];        // +0x1d8
    float* m_pApCur[8];        // +0x1f8

    __forceinline void PrefetchCombs() {
        unsigned bytes = m_uMaxFrames * 4;
        float** pc = m_pCombCur; for (int i = 16; i != 0; --i) { PrefetchBuffer((char*)pc[0], (char*)pc[-32], (char*)pc[-16], bytes); ++pc; }
    }
    __forceinline void PrefetchAps() {
        unsigned bytes = m_uMaxFrames * 8;
        for (int i = 0; i < 8; ++i) { char* e = (char*)m_pApEnd[i]; char* c = (char*)m_pApCur[i]; PrefetchBuffer(c, (char*)m_pApStart[i], e, bytes); }
    }

    __forceinline void CombFirst(float* in, float* out, unsigned n, int c) {
        float* cur = m_pCombCur[c];
        float g0 = m_fCombIn[c];
        float g1 = m_fCombFb[c];
        float* end = m_pCombEnd[c];
        float* pOut = out;
        float* pIn = in;
        unsigned avail = (unsigned)(end - cur);
        if (avail < n) {
            CombStore(pIn, pOut, cur, avail, g0, g1);
            if (cur >= end) cur = m_pCombStart[c];
            unsigned a2 = (unsigned)(end - cur);
            if (a2 >= n - avail) a2 = n - avail;
            CombStore(pIn, pOut, cur, a2, g0, g1);
        } else {
            CombStore(pIn, pOut, cur, n, g0, g1);
        }
        m_pCombCur[c] = cur;
    }
    __forceinline void CombNext(float* in, float* out, unsigned n, int c) {
        float g0 = m_fCombIn[c];
        float* cur = m_pCombCur[c];
        float g1 = m_fCombFb[c];
        float* end = m_pCombEnd[c];
        float* pOut = out;
        float* pIn = in;
        unsigned avail = (unsigned)(end - cur);
        if (avail < n) {
            CombAdd(pIn, pOut, cur, avail, g0, g1);
            if (cur >= end) cur = m_pCombStart[c];
            unsigned a2 = (unsigned)(end - cur);
            if (a2 >= n - avail) a2 = n - avail;
            CombAdd(pIn, pOut, cur, a2, g0, g1);
        } else {
            CombAdd(pIn, pOut, cur, n, g0, g1);
        }
        m_pCombCur[c] = cur;
    }

    __forceinline void AllPass(float* out, unsigned n, int a) {
        float* cur = m_pApCur[a];
        float* end = m_pApEnd[a];
        float* buf = out;
        unsigned chunk = (unsigned)(end - cur) >> 1;
        if (chunk < n) {
            for (unsigned total = 0; total < n; ) {
                AllPassRun(buf, cur, chunk, 0.7f);
                if (cur >= end) cur = m_pApStart[a];
                total += chunk;
                chunk = (unsigned)(end - cur) >> 1;
                if (chunk >= n - total) chunk = n - total;
            }
        } else {
            AllPassRun(buf, cur, n, 0.7f);
        }
        m_pApCur[a] = cur;
    }
    __forceinline void Process(float* in, float* outL, float* outR, unsigned n, bool bNoPrefetch);
};

__forceinline void CAkReverb::Process(float* in, float* outL, float* outR, unsigned n, bool bNoPrefetch) {
    if (!bNoPrefetch) {
        unsigned bytes = m_uSize * 4;
        for (int i = 0; i < 16; ++i) {
            char* p = (char*)m_pCombCur[i] + bytes;
            char* end = (char*)m_pCombEnd[i];
            if (p >= end) p = (char*)m_pCombStart[i];
            PrefetchBuffer(p, (char*)m_pCombStart[i], end, bytes);
        }
    }
    CombFirst(in, outL, n, 0);
    CombFirst(in, outR, n, 8);
    for (int c = 1; c < 8; ++c) {
        CombNext(in, outL, n, c);
        CombNext(in, outR, n, c + 8);
    }
    if (!bNoPrefetch) {
        unsigned bytes = m_uSize * 8;
        for (int i = 0; i < 8; ++i) {
            char* p = (char*)m_pApCur[i] + bytes;
            char* end = (char*)m_pApEnd[i];
            if (p >= end) p = (char*)m_pApStart[i];
            PrefetchBuffer(p, (char*)m_pApStart[i], end, bytes);
        }
    }
    for (unsigned a = 0; a < 4; ++a) {
        AllPass(outL, n, a);
        AllPass(outR, n, a + 4);
    }
}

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
                if (c == e) c = start;
                done += avail;
                avail = (unsigned)(e - c);
                chunk = avail;
                if (chunk >= n - done) chunk = n - done;
            }
        } else {
            for (unsigned i = n; i != 0; --i) {
                float t = *c;
                *c = *src;
                *dst = t;
                ++c; ++src; ++dst;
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
                float x = *pIn; ++pIn;
                float o4 = g.g[4] * *t[0];
                *t[0] = x;
                float o3 = g.g[3] * *t[4];
                float t1 = *t[1]; ++t[1];
                float s = *t[3] * g.g[2] + g.g[0] * t1;
                s += g.g[1] * *t[2];
                s += o3;
                *pOut = s + o4;
                ++pOut; ++t[0]; ++t[2]; ++t[3]; ++t[4];
            } while (--i != 0);
            remain -= n;
        } else {
            unsigned done = 0;
            while (done < n) {
                unsigned i = c;
                do {
                    float x = *pIn; ++pIn;
                    float o4 = g.g[4] * *t[0];
                    *t[0] = x;
                    float o3 = g.g[3] * *t[4];
                    float t1 = *t[1]; ++t[1];
                    float s = *t[3] * g.g[2] + g.g[0] * t1;
                    s += g.g[1] * *t[2];
                    s += o3;
                    *pOut = s + o4;
                    ++pOut; ++t[0]; ++t[2]; ++t[3]; ++t[4];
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
            count++;
            cur = inc + cur;
        }
        return cur;
    }
};

struct RvParams {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Lock(); virtual void Unlock();
    char pad04[0x20];
    float m_f24;
    float m_f28;
    float m_f2c;
    float m_f30;
    float m_f34;
    float m_f38;
    float GetLevelB();   // 009e0f20
    float GetLevelC();   // 009e0e70
    __forceinline float Get24() { Lock(); float v = m_f24; Unlock(); return v; }
    __forceinline float Get28() { Lock(); float v = m_f28; Unlock(); return v; }
    __forceinline float Get2c() { Lock(); float v = m_f2c; Unlock(); return v; }
    __forceinline float Get30() { Lock(); float v = m_f30; Unlock(); return v; }
    __forceinline float Get34() { Lock(); float v = m_f34; Unlock(); return v; }
    __forceinline float Get38() { Lock(); float v = m_f38; Unlock(); return v; }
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
        y = b * y + a * *p;
        *p = y;
    }
    f.state = y;
}

struct CAkRoomVerbStereo {
    void* vt;
    RvParams* m_pParams;   // +0x04
    CAkReverb* m_pReverb;  // +0x08
    CAkReverb* m_pReverbC; // +0x0c
    LPF* m_pFilters;       // +0x10
    int m_14;
    float m_fX1;           // +0x18
    float m_fY1;           // +0x1c
    float m_fR;            // +0x20
    RingBuf* m_pRing2;     // +0x24 (2 channels)
    RingBuf* m_pRing1;     // +0x28 (2 channels)
    MultiTap* m_pTaps;     // +0x2c (2 channels)
    float* m_pBufAL;       // +0x30
    float* m_pBufAR;       // +0x34
    float* m_pRevL;        // +0x38
    float* m_pRevR;        // +0x3c
    char pad40[0x1c];
    float m_fLastCutoff;   // +0x5c
    int m_60;
    Ramp m_rGain;          // +0x64
    Ramp m_rRev;           // +0x7c
    Ramp m_rER;            // +0x94
    Ramp m_rWidth;         // +0xac
    Ramp m_rCutoff;        // +0xc4
    unsigned m_uSampleRate; // +0xdc
    int m_e0;
    unsigned m_uNumFilters; // +0xe4
    unsigned m_uTailFrames; // +0xe8
    float m_fLastTail;     // +0xec
    bool m_bPrevTail;      // +0xf0

    int Execute(AkBuf* io, bool bTail);
};

// FUNCTION: 009e99e0
int CAkRoomVerbStereo::Execute(AkBuf* io, bool bTail) {
    m_pReverbC->PrefetchCombs();
    m_pReverbC->PrefetchAps();

    {
        RvParams* p = m_pParams;
        float v = p->Get38();
        m_rGain.SetTarget((float)pow(10.0, (double)(v * 0.05f)));
    }
    m_rRev.SetTarget(m_pParams->GetLevelB());
    m_rER.SetTarget(m_pParams->GetLevelC());
    m_rWidth.SetTarget(m_pParams->Get34());
    m_rCutoff.SetTarget(m_pParams->Get30());

    float* pL = io->ppData[0];
    float* pR = io->ppData[1];
    unsigned valid = io->uValidFrames;
    int res = 0x2d;
    if (bTail) {
        float f2c = m_pParams->Get2c();
        if (f2c != m_fLastTail || !m_bPrevTail) {
            float a = m_pParams->Get28();
            float b = m_pParams->Get24();
            m_uTailFrames = (unsigned)((b + a + f2c) * (float)m_uSampleRate);
            m_fLastTail = f2c;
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
        float kMix = 0.35355338f;
        __m128 vMix = _mm_load1_ps(&kMix);
        do {
            unsigned n = rem;
            if (n >= 0x20) n = 0x20;
            rem -= n;

            m_pRing1[0].Swap(pL, m_pBufAL, n);
            m_pTaps[0].Process(m_pBufAL, n);
            m_pRing2[0].Swap(m_pBufAL, pL, n);
            m_pRing1[1].Swap(pR, m_pBufAR, n);
            m_pTaps[1].Process(m_pBufAR, n);
            m_pRing2[1].Swap(m_pBufAR, pR, n);

            unsigned n4 = n >> 2;
            {
                float* d = pL;
                float* a = pL;
                float* b = pR;
                for (unsigned i = n4; i != 0; --i) {
                    *(__m128*)d = _mm_mul_ps(_mm_add_ps(*(__m128*)b, *(__m128*)a), vMix);
                    a += 4; b += 4; d += 4;
                }
                for (unsigned i = n & 3; i != 0; --i) {
                    *d = (*a + *b) * 0.35355338f;
                    ++d; ++b; ++a;
                }
            }

            {
                float x1 = m_fX1;
                float y1 = m_fY1;
                float R = m_fR;
                float* end = pL + n;
                for (float* p = pL; p < end; ++p) {
                    float x = *p;
                    y1 = R * y1 + (x - x1);
                    x1 = x;
                    *p = y1;
                }
                m_fX1 = x1;
                m_fY1 = y1;
            }

            float cut = m_rCutoff.Tick();
            m_pReverbC->Process(pL, m_pRevL, m_pRevR, n, rem == 0);

            if (cut != m_fLastCutoff) {
                for (unsigned i = 0; i < m_uNumFilters; ++i) {
                    LPF& f = m_pFilters[i];
                    float len = (float)f.len;
                    if (cut < len * 0.5f) {
                        float t = 1.0f - (cut * 2.0f) / len;
                        t = t * t;
                        f.b = t;
                        { float& q = f.a; q = 1.0f - t; }
                        f.a = (f.a + *(volatile float*)&g_fAntiDenormal) - *(volatile float*)&g_fAntiDenormal;
                        f.b = (f.b + *(volatile float*)&g_fAntiDenormal) - *(volatile float*)&g_fAntiDenormal;
                    } else {
                        f.a = 1.0f;
                        f.b = 0.0f;
                    }
                }
                m_fLastCutoff = cut;
            }
            OnePole(m_pRevL, n, m_pFilters[0]);
            OnePole(m_pRevL, n, m_pFilters[1]);
            OnePole(m_pRevR, n, m_pFilters[2]);
            OnePole(m_pRevR, n, m_pFilters[3]);

            float gA = m_rGain.Tick();
            float gC = m_rER.Tick();
            float gB = m_rRev.Tick();
            float w = m_rWidth.Tick();
            float wa = w * 0.5f + 0.5f;
            float wb = (1.0f - w) * 0.5f;
            {
                unsigned r = n - n4 * 4;
                float* dA = m_pBufAL;
                float* dB = m_pBufAR;
                float* rL = m_pRevL;
                float* rR = m_pRevR;
                __m128 vC = _mm_load1_ps(&gC);
                __m128 vB = _mm_load1_ps(&gB);
                __m128 vWb = _mm_load1_ps(&wb);
                __m128 vWa = _mm_load1_ps(&wa);
                __m128 vA = _mm_load1_ps(&gA);
                for (unsigned i = n4; i != 0; --i) {
                    __m128 l = _mm_mul_ps(vB, *(__m128*)rL);
                    __m128 rr = _mm_mul_ps(vB, *(__m128*)rR);
                    *(__m128*)pL = _mm_mul_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(vWb, l), _mm_mul_ps(vWa, rr)), _mm_mul_ps(*(__m128*)dA, vC)), vA);
                    *(__m128*)pR = _mm_mul_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(vWb, rr), _mm_mul_ps(vWa, l)), _mm_mul_ps(*(__m128*)dB, vC)), vA);
                    pR += 4; rL += 4; rR += 4; pL += 4; dA += 4; dB += 4;
                }
                for (; r != 0; --r) {
                    float rr = *rR * gB;
                    float l = gB * *rL;
                    *pL = (rr * wa + l * wb + *dA * gC) * gA;
                    *pR = (l * wa + rr * wb + *dB * gC) * gA;
                    ++pR; ++rL; ++rR; ++pL; ++dA; ++dB;
                }
            }
        } while (rem != 0);
    }
    io->uValidFrames = valid;
    m_bPrevTail = bTail;
    return res;
}
