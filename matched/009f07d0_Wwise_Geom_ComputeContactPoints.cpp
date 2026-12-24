// STATUS: 8.0% NOFILE -> 8.0%: full 7.1 reverb rebuilt (19501 vs 19419 B, insn-aligned 38%); byte score positional, first shift = loop-align pad before allpass prefetch loop, then register allocation (chunk kept in edi, orig in [esp+0x1c])
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// NAME: Wwise::Geom_ComputeContactPoints (really a 7.1 reverb Execute: delay/FIR/comb/allpass network)

#include <xmmintrin.h>
#include <math.h>
#include <string.h>

struct RvParams {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void Lock(); virtual void Unlock();
    char pad04[0x24 - 4];
    float f24; // +0x24
    float f28; // +0x28
    float f2c; // +0x2c
    float f30; // +0x30
    float f34; // +0x34
    float f38; // +0x38
    float GetLevelA(); // 0x9e0f20
    float GetLevelB(); // 0x9e0e70
};

struct RvDelay {
    int f0;
    float* begin;
    float* cur;
    float* end;
};

struct RvFir {
    float* taps[5];     // +0x00
    int f14;            // +0x14
    float* start;       // +0x18
    int f1c;            // +0x1c
    unsigned len[5];    // +0x20
    unsigned remain;    // +0x34
    unsigned idx;       // +0x38
};

struct RvCoefs { float c0, c1, c2, c3, c4; };
extern RvCoefs g_rvCoefs;

struct RvBank {
    unsigned n0;            // +0x000
    unsigned n;             // +0x004
    int f8, fc;
    char* combBegin[16];    // +0x010
    char* combEnd[16];      // +0x050
    char* combCur[16];      // +0x090
    int combLen[16];        // +0x0d0
    float combIn[16];       // +0x110
    float combFb[16];       // +0x150
    int pad190[10];         // +0x190
    char* apBegin[8];       // +0x1b8
    char* apEnd[8];         // +0x1d8
    char* apCur[8];         // +0x1f8
};

struct RvLp {
    unsigned len;
    float y;
    float b;
    float a;
};

extern float g_fAntiDenorm;

struct RvRamp {
    float rate;     // +0x00
    float inc;      // +0x04
    float target;   // +0x08
    float cur;      // +0x0c
    unsigned count; // +0x10
    unsigned steps; // +0x14

    __forceinline void SetTarget(float t) {
        target = t;
        float d = t - cur;
        count = 0;
        steps = (unsigned)(fabs(d) / rate);
        inc = (d > 0.0f) ? rate : 0.0f - rate;
    }
    __forceinline float Tick() {
        if (count < steps) { ++count; cur += inc; }
        else cur = target;
        return cur;
    }
};

struct RvBuffer {
    float* ch[8];
};

struct RvIo {
    RvBuffer* buf;
    unsigned maxFrames;
    unsigned validFrames;
};

static __forceinline void PrefetchRing(char* begin, char* end, char* p, unsigned bytes) {
    unsigned lim = bytes;
    if (lim >= 0x400) lim = 0x400;
    unsigned n = end - p;
    if (n >= lim) n = lim;
    unsigned i;
    for (i = 0; i < n; i += 32) _mm_prefetch(p + i, _MM_HINT_NTA);
    if (n < lim) {
        unsigned m = end - begin;
        if (m >= lim - n) m = lim - n;
        for (i = 0; i < m; i += 32) _mm_prefetch(p + i, _MM_HINT_NTA);
    }
}

static __forceinline void DelayProcess(RvDelay* d, float* in, float* out, unsigned n) {
    float* cur = d->cur;
    float* end = d->end;
    unsigned avail = end - cur;
    if (avail < n) {
        unsigned done = 0;
        while (done < n) {
            for (unsigned i = 0; i < avail; i++) {
                float t = *cur;
                *cur = *in;
                *out = t;
                ++cur; ++in; ++out;
            }
            if (cur == end) cur = d->begin;
            done += avail;
            avail = end - cur;
            if (avail >= n - done) avail = n - done;
        }
    } else {
        unsigned k = n;
        do {
            float t = *cur;
            *cur = *in;
            *out = t;
            ++cur; ++in; ++out;
        } while (--k);
    }
    d->cur = cur;
}

static __forceinline void FirProcess(RvFir* f, float* buf, unsigned n) {
    float* in = buf;
    float* out = buf;
    unsigned rem = f->remain;
    RvCoefs c = g_rvCoefs;
    float* t[5];
    t[0] = f->taps[0];
    t[1] = f->taps[1];
    t[2] = f->taps[2];
    t[3] = f->taps[3];
    t[4] = f->taps[4];
    if (n < rem) {
        unsigned k = n;
        do {
            float old = *t[0];
            *t[0] = *in++;
            *out++ = *t[2] * c.c1 + c.c2 * *t[3] + c.c0 * *t[1] + c.c3 * *t[4] + old * c.c4;
            ++t[0]; ++t[1]; ++t[2]; ++t[3]; ++t[4];
        } while (--k);
        f->remain -= n;
    } else {
        unsigned done = 0;
        while (done < n) {
            unsigned k = rem;
            do {
                float old = *t[0];
                *t[0] = *in++;
                *out++ = *t[2] * c.c1 + c.c2 * *t[3] + c.c0 * *t[1] + c.c3 * *t[4] + old * c.c4;
                ++t[0]; ++t[1]; ++t[2]; ++t[3]; ++t[4];
            } while (--k);
            done += rem;
            if ((f->remain -= rem) == 0) {
                unsigned j = f->idx;
                t[j] = f->start;
                f->remain = f->len[j];
                if (++f->idx == 5) f->idx = 0;
            }
            rem = f->remain;
            if (rem >= n - done) rem = n - done;
        }
    }
    f->taps[0] = t[0];
    f->taps[1] = t[1];
    f->taps[2] = t[2];
    f->taps[3] = t[3];
    f->taps[4] = t[4];
}

static __forceinline void CombSet(RvBank* b, int i, float* in, float* out, unsigned n) {
    float* end = (float*)b->combEnd[i];
    float g1 = b->combIn[i];
    float g2 = b->combFb[i];
    float* cur = (float*)b->combCur[i];
    unsigned avail = end - cur;
    if (avail >= n) {
        for (unsigned j = 0; j < n; j++) {
            float y = g2 * *cur + *in * g1;
            *cur = y;
            *out = y;
            ++out; ++in; ++cur;
        }
    } else {
        unsigned j;
        for (j = 0; j < avail; j++) {
            float y = g2 * *cur + *in * g1;
            *cur = y;
            *out = y;
            ++out; ++in; ++cur;
        }
        if (cur >= end) cur = (float*)b->combBegin[i];
        unsigned m = end - cur;
        if (m >= n - avail) m = n - avail;
        for (j = 0; j < m; j++) {
            float y = g2 * *cur + *in * g1;
            *cur = y;
            *out = y;
            ++out; ++in; ++cur;
        }
    }
    b->combCur[i] = (char*)cur;
}

static __forceinline void CombAdd(RvBank* b, int i, float* in, float* out, unsigned n) {
    float* end = (float*)b->combEnd[i];
    float g1 = b->combIn[i];
    float g2 = b->combFb[i];
    float* cur = (float*)b->combCur[i];
    unsigned avail = end - cur;
    if (avail >= n) {
        for (unsigned j = 0; j < n; j++) {
            float y = g2 * *cur + *in * g1;
            *cur = y;
            *out = y + *out;
            ++out; ++in; ++cur;
        }
    } else {
        unsigned j;
        for (j = 0; j < avail; j++) {
            float y = g2 * *cur + *in * g1;
            *cur = y;
            *out = y + *out;
            ++out; ++in; ++cur;
        }
        if (cur >= end) cur = (float*)b->combBegin[i];
        unsigned m = end - cur;
        if (m >= n - avail) m = n - avail;
        for (j = 0; j < m; j++) {
            float y = g2 * *cur + *in * g1;
            *cur = y;
            *out = y + *out;
            ++out; ++in; ++cur;
        }
    }
    b->combCur[i] = (char*)cur;
}

static __forceinline void Allpass(RvBank* b, int i, float* io, unsigned n, float g) {
    float* end = (float*)b->apEnd[i];
    float* cur = (float*)b->apCur[i];
    unsigned avail = (unsigned)(end - cur) >> 1;
    if (avail >= n) {
        for (unsigned j = 0; j < n; j++) {
            float x = *io;
            float y = (x - cur[1]) * g + cur[0];
            cur[1] = y;
            cur[0] = x;
            *io = y;
            ++io; cur += 2;
        }
    } else {
        unsigned done = 0;
        while (done < n) {
            for (unsigned j = 0; j < avail; j++) {
                float x = *io;
                float y = (x - cur[1]) * g + cur[0];
                cur[1] = y;
                cur[0] = x;
                *io = y;
                ++io; cur += 2;
            }
            if (cur >= end) cur = (float*)b->apBegin[i];
            done += avail;
            avail = (unsigned)(end - cur) >> 1;
            if (avail >= n - done) avail = n - done;
        }
    }
    b->apCur[i] = (char*)cur;
}

static __forceinline void OnePole(RvLp* f, float* p, unsigned n) {
    float y = f->y;
    float b = f->b;
    float a = f->a;
    float* end = p + n;
    for (; p < end; ++p) {
        y = b * *p + a * y;
        *p = y;
    }
    f->y = y;
}

struct CAkRoomVerbFx {
    void* vtbl;             // +0x00
    RvParams* m_params;     // +0x04
    int f08;                // +0x08
    RvBank* m_bank;         // +0x0c
    RvLp* m_lp;             // +0x10
    int f14;                // +0x14
    float m_dcX;            // +0x18
    float m_dcY;            // +0x1c
    float m_dcR;            // +0x20
    RvDelay* m_delB;        // +0x24
    RvDelay* m_delA;        // +0x28
    RvFir* m_fir;           // +0x2c
    float* m_tmp[7];        // +0x30
    float* m_L;             // +0x4c
    float* m_R;             // +0x50
    int f54, f58;           // +0x54
    float m_lpParam;        // +0x5c
    int f60;                // +0x60
    RvRamp m_rGain;         // +0x64
    RvRamp m_rWet;          // +0x7c
    RvRamp m_rDry;          // +0x94
    RvRamp m_rWidth;        // +0xac
    RvRamp m_rLp;           // +0xc4
    unsigned m_sampleRate;  // +0xdc
    int fe0;                // +0xe0
    unsigned m_numLp;       // +0xe4
    unsigned m_tailFrames;  // +0xe8
    float m_tailParam;      // +0xec
    bool m_prevTail;        // +0xf0

    unsigned Execute(RvIo* io, bool bTail);
};

// FUNCTION: 009f07d0
unsigned CAkRoomVerbFx::Execute(RvIo* io, bool bTail) {
    int i;
    {
        RvBank* b = m_bank;
        unsigned bytes = b->n0 << 2;
        for (i = 0; i < 16; i++) { char* lend = b->combEnd[i]; char* lp = b->combCur[i]; char* lbegin = b->combBegin[i]; PrefetchRing(lbegin, lend, lp, bytes); }
    }
    {
        RvBank* b = m_bank;
        unsigned bytes = b->n0 << 3;
        for (i = 0; i < 8; i++) { char* lend = b->apEnd[i]; char* lp = b->apCur[i]; char* lbegin = b->apBegin[i]; PrefetchRing(lbegin, lend, lp, bytes); }
    }

    RvParams* p = m_params;
    p->Lock();
    float v = p->f38;
    p->Unlock();
    m_rGain.SetTarget((float)pow(10.0, (double)(v * 0.05f)));
    m_rWet.SetTarget(m_params->GetLevelA());
    m_rDry.SetTarget(m_params->GetLevelB());
    p = m_params;
    p->Lock();
    v = p->f34;
    p->Unlock();
    m_rWidth.SetTarget(v);
    p = m_params;
    p->Lock();
    v = p->f30;
    p->Unlock();
    m_rLp.SetTarget(v);

    float* o0 = io->buf->ch[0];
    float* o1 = io->buf->ch[1];
    unsigned frames = io->validFrames;
    float* o2 = io->buf->ch[2];
    float* o3 = io->buf->ch[3];
    float* o4 = io->buf->ch[4];
    float* o5 = io->buf->ch[5];
    float* o6 = io->buf->ch[6];
    float* o7 = io->buf->ch[7];
    unsigned ret = 0x2d;

    if (bTail) {
        p = m_params;
        p->Lock();
        float t = p->f2c;
        p->Unlock();
        if (t != m_tailParam || !m_prevTail) {
            p = m_params;
            p->Lock();
            float a = p->f28;
            p->Unlock();
            p = m_params;
            p->Lock();
            float b = p->f24;
            p->Unlock();
            m_tailFrames = (unsigned)((b + a + t) * (float)m_sampleRate);
            m_tailParam = t;
        }
        unsigned n = io->maxFrames - frames;
        if (m_tailFrames < n) n = m_tailFrames;
        memset(o0 + frames, 0, n * 4);
        memset(o1 + frames, 0, n * 4);
        memset(o2 + frames, 0, n * 4);
        memset(o4 + frames, 0, n * 4);
        memset(o5 + frames, 0, n * 4);
        memset(o6 + frames, 0, n * 4);
        memset(o7 + frames, 0, n * 4);
        frames += n;
        if ((m_tailFrames -= n) == 0) ret = 0x11;
    }

    if (frames != 0) {
        __m128 vScale = _mm_set_ps1(0.10101525f);
        __m128 vZero = _mm_set_ps1(0.0f);
        float g = 0.7f;
        unsigned rem = frames;
        do {
            unsigned chunk = (rem < 32) ? rem : 32;
            rem -= chunk;

            DelayProcess(&m_delA[0], o0, m_tmp[0], chunk);
            FirProcess(&m_fir[0], m_tmp[0], chunk);
            DelayProcess(&m_delB[0], m_tmp[0], o0, chunk);
            DelayProcess(&m_delA[1], o1, m_tmp[1], chunk);
            FirProcess(&m_fir[1], m_tmp[1], chunk);
            DelayProcess(&m_delB[1], m_tmp[1], o1, chunk);
            DelayProcess(&m_delA[2], o2, m_tmp[2], chunk);
            FirProcess(&m_fir[2], m_tmp[2], chunk);
            DelayProcess(&m_delB[2], m_tmp[2], o2, chunk);
            DelayProcess(&m_delA[3], o4, m_tmp[3], chunk);
            FirProcess(&m_fir[3], m_tmp[3], chunk);
            DelayProcess(&m_delB[3], m_tmp[3], o4, chunk);
            DelayProcess(&m_delA[4], o5, m_tmp[4], chunk);
            FirProcess(&m_fir[4], m_tmp[4], chunk);
            DelayProcess(&m_delB[4], m_tmp[4], o5, chunk);
            DelayProcess(&m_delA[5], o6, m_tmp[5], chunk);
            FirProcess(&m_fir[5], m_tmp[5], chunk);
            DelayProcess(&m_delB[5], m_tmp[5], o6, chunk);
            DelayProcess(&m_delA[6], o7, m_tmp[6], chunk);
            FirProcess(&m_fir[6], m_tmp[6], chunk);
            DelayProcess(&m_delB[6], m_tmp[6], o7, chunk);

            unsigned nb = chunk >> 2;
            {
                __m128* v0 = (__m128*)o0;
                __m128* v1 = (__m128*)o1;
                __m128* v2 = (__m128*)o2;
                __m128* v4 = (__m128*)o4;
                __m128* v5 = (__m128*)o5;
                __m128* v6 = (__m128*)o6;
                __m128* v7 = (__m128*)o7;
                for (unsigned k = 0; k < nb; k++) {
                    v0[k] = _mm_mul_ps(_mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_add_ps(
                        v1[k], v0[k]), v2[k]), v4[k]), v5[k]), v6[k]), v7[k]), vScale);
                }
            }
            {
                float x1 = m_dcX;
                float y1 = m_dcY;
                float R = m_dcR;
                float* end = o0 + chunk;
                for (float* q = o0; q < end; ++q) {
                    float x = *q;
                    y1 = R * y1 + (x - x1);
                    *q = y1;
                    x1 = x;
                }
                m_dcX = x1;
                m_dcY = y1;
            }

            float* L = m_L;
            float* R = m_R;
            RvBank* b = m_bank;
            bool bLast = (rem == 0);
            if (!bLast) {
                unsigned bytes = b->n * 4;
                for (i = 0; i < 16; i++) {
                    char* q = b->combCur[i] + bytes;
                    if (q >= b->combEnd[i]) q = b->combBegin[i];
                    PrefetchRing(b->combBegin[i], b->combEnd[i], q, bytes);
                }
            }
            CombSet(b, 0, o0, L, chunk);
            CombSet(b, 8, o0, R, chunk);
            for (i = 1; i < 8; i++) {
                CombAdd(b, i, o0, L, chunk);
                CombAdd(b, i + 8, o0, R, chunk);
            }
            if (!bLast) {
                unsigned bytes = b->n * 8;
                for (i = 0; i < 8; i++) {
                    char* q = b->apCur[i] + bytes;
                    if (q >= b->apEnd[i]) q = b->apBegin[i];
                    PrefetchRing(b->apBegin[i], b->apEnd[i], q, bytes);
                }
            }
            for (unsigned k = 0; k < 4; k++) {
                Allpass(b, k, L, chunk, g);
                Allpass(b, k + 4, R, chunk, g);
            }

            float lpv = m_rLp.Tick();
            if (lpv != m_lpParam) {
                for (unsigned k = 0; k < m_numLp; k++) {
                    RvLp* f = &m_lp[k];
                    float len = (float)f->len;
                    if (lpv < len * 0.5f) {
                        f->a = 1.0f - lpv * 2.0f / len;
                        f->a = f->a * f->a;
                        f->b = 1.0f - f->a;
                        f->b = (f->b + g_fAntiDenorm) - g_fAntiDenorm;
                        f->a = (f->a + g_fAntiDenorm) - g_fAntiDenorm;
                    } else {
                        f->b = 1.0f;
                        f->a = 0.0f;
                    }
                }
                m_lpParam = lpv;
            }
            OnePole(&m_lp[0], m_L, chunk);
            OnePole(&m_lp[1], m_L, chunk);
            OnePole(&m_lp[2], m_R, chunk);
            OnePole(&m_lp[3], m_R, chunk);

            float g0 = m_rGain.Tick();
            float g2 = m_rDry.Tick();
            float g1 = m_rWet.Tick();
            float w = m_rWidth.Tick();

            float* d0 = m_tmp[0];
            float* d1 = m_tmp[1];
            float* d2 = m_tmp[2];
            unsigned tail = chunk - nb * 4;
            float* d3 = m_tmp[3];
            float* d4 = m_tmp[4];
            float* d5 = m_tmp[5];
            float* d6 = m_tmp[6];
            float wet1 = w * 0.5f + 0.5f;
            float* pL = m_L;
            float* pR = m_R;
            float wet2 = (1.0f - w) * 0.5f;
            __m128 vG0 = _mm_load1_ps(&g0);
            __m128 vG2 = _mm_load1_ps(&g2);
            __m128 vG1 = _mm_load1_ps(&g1);
            __m128 vW2 = _mm_load1_ps(&wet2);
            __m128 vW1 = _mm_load1_ps(&wet1);
            if (nb != 0) {
                __m128 vC = _mm_set_ps1(0.0f);
                for (unsigned k = nb; k != 0; --k) {
                    __m128 l = _mm_mul_ps(vG1, *(__m128*)pL);
                    __m128 r = _mm_mul_ps(vG1, *(__m128*)pR);
                    __m128 A = _mm_add_ps(_mm_mul_ps(vW2, l), _mm_mul_ps(vW1, r));
                    __m128 B = _mm_add_ps(_mm_mul_ps(vW2, r), _mm_mul_ps(vW1, l));
                    *(__m128*)o0 = _mm_mul_ps(_mm_add_ps(A, _mm_mul_ps(*(__m128*)d0, vG2)), vG0); o0 += 4;
                    *(__m128*)o1 = _mm_mul_ps(_mm_add_ps(B, _mm_mul_ps(*(__m128*)d1, vG2)), vG0); o1 += 4;
                    *(__m128*)o2 = _mm_mul_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(vC, r), _mm_mul_ps(vC, l)),
                        _mm_mul_ps(*(__m128*)d2, vG2)), vG0); o2 += 4;
                    *(__m128*)o3 = vZero; o3 += 4;
                    *(__m128*)o4 = _mm_mul_ps(_mm_add_ps(A, _mm_mul_ps(*(__m128*)d3, vG2)), vG0); o4 += 4;
                    pL += 4; pR += 4; d0 += 4; d1 += 4; d2 += 4; d3 += 4;
                    *(__m128*)o5 = _mm_mul_ps(_mm_add_ps(B, _mm_mul_ps(*(__m128*)d4, vG2)), vG0); o5 += 4;
                    d4 += 4;
                    *(__m128*)o6 = _mm_mul_ps(_mm_add_ps(A, _mm_mul_ps(*(__m128*)d5, vG2)), vG0); o6 += 4;
                    d5 += 4;
                    *(__m128*)o7 = _mm_mul_ps(_mm_add_ps(B, _mm_mul_ps(*(__m128*)d6, vG2)), vG0); o7 += 4;
                    d6 += 4;
                }
            }
            for (unsigned k = tail; k != 0; --k) {
                float l = *pL * g1;
                float r = *pR * g1;
                float A = r * wet1 + l * wet2;
                float B = l * wet1 + r * wet2;
                *o0++ = (*d0 * g2 + A) * g0;
                *o1++ = (*d1 * g2 + B) * g0;
                *o2++ = (r * 0.5f + l * 0.5f + *d2 * g2) * g0;
                *o3++ = 0.0f;
                *o4++ = (*d3 * g2 + A) * g0;
                *o5++ = (*d4 * g2 + B) * g0;
                ++pL; ++pR; ++d0; ++d1; ++d2; ++d3; ++d4;
                *o6++ = (*d5 * g2 + A) * g0;
                ++d5;
                *o7++ = (*d6 * g2 + B) * g0;
                ++d6;
            }
        } while (rem != 0);
    }
    io->validFrames = frames;
    m_prevTail = bTail;
    return ret;
}
// DOES: [Audio] One buffer of the big 7.1 reverb effect: runs seven channels (all but the bass one) through a delay,
// DOES: FIR filter and second delay, mixes them to mono, removes DC, feeds two banks of eight comb filters and the
// DOES: all-pass filters for a left/right echo, and blends it back using gain, level, width and low-pass values that ramp.
// DOES: After the sound ends it renders silence until the echo is gone. Returns 0x2d (more data) or 0x11 (tail finished).
