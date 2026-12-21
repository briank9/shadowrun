// STATUS: 30.2% inlined mono reverb (prefetch, 4 ramps, tail fill, DC filter, 2 ring swaps, 5-tap ER, 8 combs + 4 allpasses from 009e52f0, 2 one-pole LPFs, SSE mix); structure matches, this in esi (orig ebx) shifts allocation; top prefetch 25B long, swap block layout differs
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
template<class T> __forceinline T& PIN_(T& x) { T& q = x; return q; }
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <xmmintrin.h>
#include <math.h>

extern float g_fAntiDenormal;
struct ERGains { float g[5]; };
extern ERGains g_ERGains;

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

static __forceinline void CombStore(float*& in, float*& out, float*& cur, unsigned n, float g0, float g1) {
    for (unsigned i = 0; i < n; ++i) {
        float v = *in * g0;
        v += g1 * *cur;
        *cur = v;
        *out = v;
        ++in; ++out; ++cur;
    }
}

static __forceinline void CombStoreB(float*& in, float*& out, float*& cur, unsigned n, float g0, float g1) {
    for (unsigned i = 0; i < n; ++i) {
        float v = *in * g0 + g1 * *cur;
        *cur = v;
        *out = v;
        ++out; ++in; ++cur;
    }
}

static __forceinline void CombAdd(float*& in, float*& out, float*& cur, unsigned n, float g0, float g1) {
    for (unsigned i = 0; i < n; ++i) {
        float v = J_(*cur * g1);
        v += *in * g0;
        *cur = v;
        *out = *out + v;
        ++in; ++out; ++cur;
    }
}

static __forceinline void AllPassRun(float*& buf, float*& cur, unsigned n, float k) {
    for (unsigned i = 0; i < n; ++i) {
        float x = *buf;
        float y = (x - cur[1]) * k + cur[0];
        { float& q = cur[0]; q = x; }
        cur[1] = y;
        *buf = y;
        ++buf;
        cur += 2;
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
        for (int i = 0; i < 8; ++i) { char* c = (char*)m_pCombCur[i]; char* s = (char*)m_pCombStart[i]; char* e = (char*)m_pCombEnd[i]; PrefetchBuffer(c, s, e, bytes); }
    }
    __forceinline void PrefetchAps() {
        unsigned bytes = m_uMaxFrames * 8;
        for (int i = 0; i < 4; ++i) { char* c = (char*)m_pApCur[i]; char* s = (char*)m_pApStart[i]; char* e = (char*)m_pApEnd[i]; PrefetchBuffer(c, s, e, bytes); }
    }

    __forceinline void AllPass(float* out, unsigned n, int a) {
        float* cur = m_pApCur[a];
        float* end = m_pApEnd[a];
        float* buf = out;
        unsigned chunk = (unsigned)(end - cur) >> 1;
        if (chunk >= n) {
            AllPassRun(buf, cur, n, 0.7f);
        } else {
            for (unsigned total = 0; total < n; ) {
                AllPassRun(buf, cur, chunk, 0.7f);
                if (cur >= end) cur = m_pApStart[a];
                total += chunk;
                chunk = (unsigned)(end - cur) >> 1;
                unsigned left = n - total;
                if (chunk >= left) chunk = left;
            }
        }
        m_pApCur[a] = cur;
    }
    __forceinline void Process(float* in, float* out, unsigned n, bool bNoPrefetch);
};

__forceinline void CAkReverb::Process(float* in, float* out, unsigned n, bool bNoPrefetch) {
    if (!bNoPrefetch) {
        unsigned bytes = m_uSize * 4;
        for (int i = 0; i < 8; ++i) {
            char* p = (char*)m_pCombCur[i] + bytes;
            char* end = (char*)m_pCombEnd[i];
            if (p >= end) p = (char*)m_pCombStart[i];
            PrefetchBuffer(p, (char*)m_pCombStart[i], end, bytes);
        }
    }
    {
        float* pOut = out;
        float* end = m_pCombEnd[0];
        float g0 = m_fCombIn[0];
        float g1 = m_fCombFb[0];
        float* cur = m_pCombCur[0];
        float* pIn = in;
        unsigned avail = (unsigned)(end - cur);
        if (avail >= n) {
            CombStore(pIn, pOut, cur, n, g0, g1);
        } else {
            CombStore(pIn, pOut, cur, avail, g0, g1);
            if (cur >= end) cur = m_pCombStart[0];
            unsigned todo = n - avail;
            unsigned a2 = (unsigned)(end - cur);
            if (a2 >= todo) a2 = todo;
            CombStoreB(pIn, pOut, cur, a2, g0, g1);
        }
        m_pCombCur[0] = cur;
    }
    for (int c = 1; c < 8; ++c) {
        float* cur = m_pCombCur[c];
        float g0 = m_fCombIn[c];
        float* end = m_pCombEnd[c];
        float g1 = m_fCombFb[c];
        float* pOut = out;
        float* pIn = in;
        unsigned avail = (unsigned)(end - cur);
        if (avail >= n) {
            avail = n;
            CombAdd(pIn, pOut, cur, avail, g0, g1);
        } else {
            CombAdd(pIn, pOut, cur, avail, g0, g1);
            if (cur >= end) cur = m_pCombStart[c];
            unsigned todo = n - avail;
            unsigned a2 = (unsigned)(end - cur);
            if (a2 >= todo) a2 = todo;
            CombAdd(pIn, pOut, cur, a2, g0, g1);
        }
        m_pCombCur[c] = cur;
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
    AllPass(out, n, 0);
    AllPass(out, n, 1);
    AllPass(out, n, 2);
    AllPass(out, n, 3);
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
                float x = *pIn; ++pIn;
                float o4 = g.g[4] * *t[0];
                *t[0] = x;
                float o3 = g.g[3] * *t[4];
                float t1 = *t[1]; ++t[1];
                float s = g.g[1] * *t[2] + t1 * g.g[0];
                s += *t[3] * g.g[2];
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
                    float s = g.g[1] * *t[2] + t1 * g.g[0];
                    s += *t[3] * g.g[2];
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
            cur = inc + cur;
            count++;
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
        y = a * *p + b * y;
        *p = y;
    }
    f.state = y;
}
static __forceinline void OnePoleB(float* buf, unsigned n, LPF& f) {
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

struct CAkRoomVerb {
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
    char pad38[0x24];
    float m_fLastCutoff;   // +0x5c
    int m_60;
    Ramp m_rGain;          // +0x64
    Ramp m_rRev;           // +0x7c
    Ramp m_rER;            // +0x94
    Ramp m_rUnused;        // +0xac
    Ramp m_rCutoff;        // +0xc4
    unsigned m_uSampleRate; // +0xdc
    int m_e0;
    unsigned m_uNumFilters; // +0xe4
    unsigned m_uTailFrames; // +0xe8
    float m_fLastTail;     // +0xec
    bool m_bPrevTail;      // +0xf0

    int Execute(AkBuf* io, bool bTail);
};

// FUNCTION: 009e7930
int CAkRoomVerb::Execute(AkBuf* io, bool bTail) {
    CAkRoomVerb* const self = J_(this);
    self->m_pReverb->PrefetchCombs();
    m_pReverb->PrefetchAps();

    {
        RvParams* p = m_pParams;
        float v = p->Get38();
        m_rGain.SetTarget((float)pow(10.0, (double)(v * 0.05f)));
    }
    m_rRev.SetTarget(m_pParams->GetLevelB());
    m_rER.SetTarget(m_pParams->GetLevelC());
    m_rCutoff.SetTarget(m_pParams->Get30());

    float* pBuf = *io->ppData;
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
        float* z = pBuf + valid;
        for (unsigned i = 0; i < n; ++i) pBuf[valid + i] = 0.0f;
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
            y1 = R * y1 + (x - x1);
            x1 = x;
            *p = y1;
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
        m_pRing2->Swap(m_pBufA, pBuf, n);
        m_pReverb->Process(pBuf, m_pBufB, n, rem == 0);

        float cut = m_rCutoff.Tick();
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
        OnePole(m_pBufB, n, m_pFilters[0]);
        OnePoleB(m_pBufB, n, m_pFilters[1]);

        float gA = m_rGain.Tick();
        float gC = m_rER.Tick();
        float gB = m_rRev.Tick();
        {
            unsigned n4 = n >> 2;
            unsigned r = n - n4 * 4;
            float* pB = m_pBufB;
            float* pA = m_pBufA;
            __m128 vA = _mm_load1_ps(&gA);
            __m128 vC = _mm_load1_ps(&gC);
            __m128 vB = _mm_load1_ps(&gB);
            while (n4 != 0) {
                *(__m128*)pBuf = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(*(__m128*)pB, vB), _mm_mul_ps(*(__m128*)pA, vC)), vA);
                pBuf += 4; pA += 4; pB += 4;
                --n4;
            }
            while (r != 0) {
                *pBuf = (*pB * gB + *pA * gC) * gA;
                ++pBuf; ++pA; ++pB;
                --r;
            }
        }
    }
    io->uValidFrames = valid;
    m_bPrevTail = bTail;
    return res;
}
