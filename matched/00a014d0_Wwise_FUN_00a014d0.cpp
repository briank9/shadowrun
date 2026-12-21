// STATUS: 11.1% full structural draft (7.1 roomverb from sister 009fd1f0: 7 predelay rings+ER taps, 7-way SSE sum, 16 comb/8 allpass, width mix to 7 channels, LFE only zero-filled); this is in esi not edi (callee-saved rotation esi/ebx/edi vs edi/esi/ebx from the prefetch loops on), ring/comb fast-path blocks placed differently
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <xmmintrin.h>
#include <math.h>
#include <string.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// 5.1 room reverb (CAkRoomVerb, 6-channel variant): per-channel pre-delay + early reflections,
// mono sum into a stereo Freeverb (16 combs + 8 allpasses), stereo width mix back to L/R/C/SL/SR.

extern float g_fAntiDenormal;
struct ERGains { float g[5]; };
static __forceinline void Denorm(float& x) { float d = *(volatile float*)&g_fAntiDenormal; x = (x + d) - d; }
extern ERGains g_ERGains;

static inline void PrefetchBuffer(char* p, char* start, char* end, unsigned int len) {
    unsigned int rem = (unsigned int)(end - p);
    if (len >= 0x400) len = 0x400;
    if (rem >= len) rem = len;
    for (unsigned int off = 0; off < rem; off += 0x20) _mm_prefetch(p + off, _MM_HINT_NTA);
    if (rem < len) {
        len -= rem;
        rem = (unsigned int)(end - start);
        if (rem >= len) rem = len;
        for (unsigned int off = 0; off < rem; off += 0x20) _mm_prefetch(p + off, _MM_HINT_NTA);
    }
}

struct CAkReverb {
    unsigned m_uMaxFrames;
    unsigned m_uSize;          // +0x04
    unsigned m_8;
    unsigned m_c;
    float* m_pCombStart[16];   // +0x10
    float* m_pCombEnd[16];     // +0x50
    float* m_pCombCur[16];     // +0x90
    float m_fD0[16];           // +0xd0
    float m_fCombIn[16];       // +0x110
    float m_fCombFb[16];       // +0x150
    unsigned m_190[10];        // +0x190
    float* m_pApStart[8];      // +0x1b8
    float* m_pApEnd[8];        // +0x1d8
    float* m_pApCur[8];        // +0x1f8

    __forceinline void PrefetchCombs() {
        unsigned bytes = J_(m_uMaxFrames * 4);
        char** q = (char**)m_pCombCur; for (int i = 16; i != 0; --i, ++q) { PrefetchBuffer(q[0], q[-32], q[-16], bytes); }
    }
    __forceinline void PrefetchAps() {
        unsigned bytes = m_uMaxFrames * 8;
        char** q = (char**)m_pApCur; for (int i = 8; i != 0; --i, ++q) { PrefetchBuffer(q[0], q[-16], q[-8], bytes); }
    }

    __forceinline void CombStore(float* X, float* o, unsigned ch, unsigned n) {
        float* pEnd = m_pCombEnd[ch];
        float* C = m_pCombCur[ch];
        float g0 = m_fCombIn[ch];
        float g1 = m_fCombFb[ch];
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
            if (C >= pEnd) C = m_pCombStart[ch];
            unsigned a2 = (unsigned)(pEnd - C);
            unsigned todo = n - cnt;
            if (a2 >= todo) a2 = todo;
            i = 0;
            for (; i < a2; ++i) {
                float v = *X * g0 + g1 * *C; *C = v; *o = v;
                X++; o++; C++;
            }
        }
        m_pCombCur[ch] = C;
    }

    __forceinline void CombAdd(float* X, float* o, unsigned ch, unsigned n) {
        float* C = m_pCombCur[ch];
        float g0 = m_fCombIn[ch];
        float g1 = m_fCombFb[ch];
        float* pEnd = m_pCombEnd[ch];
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
            unsigned long i = 0;
            for (; i < uChunk; ++i) {
                float x = *io_pBuf;
                float y = (x - pCur[1]) * 0.7f + pCur[0];
                pCur[1] = y;
                pCur[0] = x;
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
                    pCur[1] = y;
                    pCur[0] = x;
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
                uChunk = (uRem < uLeft) ? uRem : uLeft;
            }
        }
        m_pApCur[in_uIdx] = pCur;
    }

    __forceinline void Process(float* in, float* outL, float* outR, unsigned n, bool bNoPrefetch) {
        if (!bNoPrefetch) {
            unsigned bytes = m_uSize * 4;
            for (int i = 0; i < 16; ++i) {
                char* p = (char*)m_pCombCur[i] + bytes;
                char* end = (char*)m_pCombEnd[i];
                if (p >= end) p = (char*)m_pCombStart[i];
                PrefetchBuffer(p, (char*)m_pCombStart[i], end, bytes);
            }
        }
        CombStore(in, outL, 0, n);
        CombStore(in, outR, 8, n);
        for (unsigned c = 1; c < 8; ++c) {
            CombAdd(in, outL, c, n);
            CombAdd(in, outR, c + 8, n);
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
            Allpass(outL, a, n);
            Allpass(outR, a + 4, n);
        }
    }
};

struct RingBuf {
    int pad00;
    float* start; // 0x04
    float* cur;   // 0x08
    float* end;   // 0x0c

    __forceinline void Swap(float* src, float* dst, unsigned n) {
        float* c = cur;
        float* e = end;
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
                { float& q = s; q += o4; }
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
    __forceinline float Get38() { Lock(); float v = m_f38; Unlock(); return v; }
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

struct CAkRoomVerb71 {
    void* vt;
    RvParams* m_pParams;   // +0x04
    int m_8;
    CAkReverb* m_pReverb;  // +0x0c
    LPF* m_pFilters;       // +0x10
    int m_14;
    float m_fX1;           // +0x18
    float m_fY1;           // +0x1c
    float m_fR;            // +0x20
    RingBuf* m_pRing2;     // +0x24
    RingBuf* m_pRing1;     // +0x28
    MultiTap* m_pTaps;     // +0x2c
    float* m_pER[2 * 7];   // +0x30: ER out / predelay out, per channel
    char pad68[0xc];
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

// FUNCTION: 00a014d0
int CAkRoomVerb71::Execute(AkBuf* io, bool bTail) {
    J_(this)->m_pReverb->PrefetchCombs();
    J_(this)->m_pReverb->PrefetchAps();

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

    float** pp = io->ppData;
    float* pL = pp[0];
    float* pR = pp[1];
    float* pC = pp[2];
    float* pLFE = pp[3];
    float* pSL = pp[4];
    float* pSR = pp[5];
    float* pBL = pp[6];
    float* pBR = pp[7];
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
        memset(pC + valid, 0, n * 4);
        memset(pLFE + valid, 0, n * 4);
        memset(pSL + valid, 0, n * 4);
        memset(pSR + valid, 0, n * 4);
        memset(pBL + valid, 0, n * 4);
        memset(pBR + valid, 0, n * 4);
        valid += n;
        m_uTailFrames -= n;
        if (m_uTailFrames == 0) res = 0x11;
    }

    unsigned rem = valid;
    if (rem != 0) {
        float fSum = 0.10101525f;
        __m128 vSum = _mm_load1_ps(&fSum);
        do {
            unsigned n = rem;
            if (n >= 0x20) n = 0x20;
            rem -= n;

            m_pRing1[0].Swap(pL, m_pER[0], n);
            m_pTaps[0].Process(m_pER[0], n);
            m_pRing2[0].Swap(m_pER[0], m_pER[1], n);
            m_pRing1[1].Swap(pR, m_pER[2], n);
            m_pTaps[1].Process(m_pER[2], n);
            m_pRing2[1].Swap(m_pER[2], m_pER[3], n);
            m_pRing1[2].Swap(pC, m_pER[4], n);
            m_pTaps[2].Process(m_pER[4], n);
            m_pRing2[2].Swap(m_pER[4], m_pER[5], n);
            m_pRing1[3].Swap(pSL, m_pER[6], n);
            m_pTaps[3].Process(m_pER[6], n);
            m_pRing2[3].Swap(m_pER[6], m_pER[7], n);
            m_pRing1[4].Swap(pSR, m_pER[8], n);
            m_pTaps[4].Process(m_pER[8], n);
            m_pRing2[4].Swap(m_pER[8], m_pER[9], n);
            m_pRing1[5].Swap(pBL, m_pER[10], n);
            m_pTaps[5].Process(m_pER[10], n);
            m_pRing2[5].Swap(m_pER[10], m_pER[11], n);
            m_pRing1[6].Swap(pBR, m_pER[12], n);
            m_pTaps[6].Process(m_pER[12], n);
            m_pRing2[6].Swap(m_pER[12], m_pER[13], n);

            unsigned n4 = n >> 2;
            {
                float* d = m_pER[1];
                float* s0 = d;
                float* s1 = m_pER[3];
                float* s2 = m_pER[5];
                float* s3 = m_pER[7];
                float* s4 = m_pER[9];
                float* s5 = m_pER[11];
                float* s6 = m_pER[13];
                for (unsigned i = n4; i != 0; --i) {
                    *(__m128*)d = _mm_mul_ps(_mm_add_ps(*(__m128*)s6, _mm_add_ps(*(__m128*)s5, _mm_add_ps(*(__m128*)s4, _mm_add_ps(*(__m128*)s3, _mm_add_ps(*(__m128*)s2, _mm_add_ps(*(__m128*)s1, *(__m128*)s0)))))), vSum);
                    s0 += 4; s1 += 4; s2 += 4; s3 += 4; s4 += 4; s5 += 4; s6 += 4; d += 4;
                }
            }

            {
                float* buf = m_pER[1];
                float x1 = m_fX1;
                float y1 = m_fY1;
                float R = m_fR;
                float* end = buf + n;
                for (float* p = buf; p < end; ++p) {
                    float x = *p;
                    float d = x - x1;
                    x1 = x;
                    float o = R * y1 + d;
                    *p = o;
                    y1 = o;
                }
                m_fX1 = x1;
                m_fY1 = y1;
            }

            m_pReverb->Process(m_pER[1], m_pER[3], m_pER[5], n, rem == 0);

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
            OnePole(m_pER[3], n, m_pFilters[0]);
            OnePole(m_pER[3], n, m_pFilters[1]);
            OnePole(m_pER[5], n, m_pFilters[2]);
            OnePole(m_pER[5], n, m_pFilters[3]);

            float gA = m_rGain.Tick();
            float mixv = m_rMix.Tick();
            float gC = m_rRev.Tick();
            float gB = m_rLevel.Tick();
            float w = m_rWidth.Tick();
            {
                float a = (100.0f - mixv) * 0.01f;
                float b = 1.0f - a;
                float wA = w * 0.5f + 0.5f;
                float wB = (1.0f - w) * 0.5f;
                unsigned r = n - n4 * 4;
                float* revL = m_pER[3];
                float* revR = m_pER[5];
                float* e0 = m_pER[0];
                float* e1 = m_pER[2];
                float* e2 = m_pER[4];
                float* e3 = m_pER[6];
                float* e4 = m_pER[8];
                float* e5 = m_pER[10];
                float* e6 = m_pER[12];
                __m128 va = _mm_load1_ps(&a);
                __m128 vb = _mm_load1_ps(&b);
                __m128 vgA = _mm_load1_ps(&gA);
                __m128 vgC = _mm_load1_ps(&gC);
                __m128 vgB = _mm_load1_ps(&gB);
                __m128 vwB = _mm_load1_ps(&wB);
                __m128 vwA = _mm_load1_ps(&wA);
                if (n4 != 0) {
                    float z = 0.0f;
                    __m128 vz = _mm_load1_ps(&z);
                    unsigned i = n4;
                    do {
                        __m128 L = _mm_mul_ps(vgB, *(__m128*)revL);
                        __m128 R = _mm_mul_ps(vgB, *(__m128*)revR);
                        __m128 t1 = _mm_add_ps(_mm_mul_ps(vwB, L), _mm_mul_ps(vwA, R));
                        __m128 t2 = _mm_add_ps(_mm_mul_ps(vwB, R), _mm_mul_ps(vwA, L));
                        *(__m128*)pL = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_add_ps(t1, _mm_mul_ps(*(__m128*)e0, vgC)), vb), _mm_mul_ps(*(__m128*)pL, va)), vgA);
                        pL += 4;
                        *(__m128*)pR = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_add_ps(t2, _mm_mul_ps(*(__m128*)e1, vgC)), vb), _mm_mul_ps(*(__m128*)pR, va)), vgA);
                        pR += 4;
                        *(__m128*)pC = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(vz, R), _mm_mul_ps(vz, L)), _mm_mul_ps(*(__m128*)e2, vgC)), vb), _mm_mul_ps(*(__m128*)pC, va)), vgA);
                        pC += 4;
                        *(__m128*)pSL = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_add_ps(t1, _mm_mul_ps(*(__m128*)e3, vgC)), vb), _mm_mul_ps(*(__m128*)pSL, va)), vgA);
                        pSL += 4;
                        *(__m128*)pSR = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_add_ps(t2, _mm_mul_ps(*(__m128*)e4, vgC)), vb), _mm_mul_ps(*(__m128*)pSR, va)), vgA);
                        pSR += 4;
                        *(__m128*)pBL = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_add_ps(t1, _mm_mul_ps(*(__m128*)e5, vgC)), vb), _mm_mul_ps(*(__m128*)pBL, va)), vgA);
                        pBL += 4;
                        *(__m128*)pBR = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_add_ps(t2, _mm_mul_ps(*(__m128*)e6, vgC)), vb), _mm_mul_ps(*(__m128*)pBR, va)), vgA);
                        pBR += 4;
                        revL += 4; revR += 4; e0 += 4; e1 += 4; e2 += 4; e3 += 4; e4 += 4; e5 += 4; e6 += 4;
                    } while (--i != 0);
                }
                while (r != 0) {
                    float L = *revL * gB;
                    float R = *revR * gB;
                    float t1 = R * wA + L * wB;
                    float t2 = L * wA + R * wB;
                    *pL = ((*e0 * gC + t1) * b + *pL * a) * gA;
                    ++pL;
                    *pR = ((*e1 * gC + t2) * b + *pR * a) * gA;
                    ++pR;
                    *pC = ((R * 0.5f + L * 0.5f + *e2 * gC) * b + *pC * a) * gA;
                    ++pC;
                    *pSL = ((gC * *e3 + t1) * b + a * *pSL) * gA;
                    ++pSL;
                    *pSR = ((*e4 * gC + t2) * b + *pSR * a) * gA;
                    ++pSR;
                    *pBL = ((*e5 * gC + t1) * b + *pBL * a) * gA;
                    ++pBL;
                    *pBR = ((*e6 * gC + t2) * b + *pBR * a) * gA;
                    ++pBR;
                    ++revL; ++revR; ++e0; ++e1; ++e2; ++e3; ++e4; ++e5; ++e6;
                    --r;
                }
            }
        } while (rem != 0);
    }
    io->uValidFrames = valid;
    m_bPrevTail = bTail;
    return res;
}
