// STATUS: 42.2% partial (cl 13.10 /arch:SSE; inlined reverb: 8 combs + 4 allpasses; insn-aligned ~55-69%: SSE operand roles, allpass store order, spill slots differ)
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
template<class T> __forceinline T& PIN_(T& x) { T& q = x; return q; }
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <xmmintrin.h>

// Freeverb-style reverb: 8 parallel feedback combs (first one stores, the rest
// accumulate) followed by 4 serial allpasses (coefficient 0.7).
struct CAkReverb {
    unsigned m_0;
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

    void Process(float* in, float* out, unsigned n, bool bNoPrefetch);
};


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
        float v = *cur * g1;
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

// FUNCTION: 009e52f0
void CAkReverb::Process(float* in, float* out, unsigned n, bool bNoPrefetch) {
    if (!bNoPrefetch) {
        unsigned bytes = m_uSize * 4;
        for (int i = 0; i < 8; ++i)
            {
                const char* s = (const char*)m_pCombStart[i];
                const char* p = (const char*)m_pCombCur[i] + bytes;
                if (p >= (const char*)m_pCombEnd[i]) p = (const char*)m_pCombStart[i];
                unsigned lim = bytes; if (lim >= 0x400) lim = 0x400;
                unsigned a = (unsigned)((const char*)m_pCombEnd[i] - p);
                if (a >= lim) a = lim;
                for (unsigned o = 0; o < a; o += 0x20) _mm_prefetch(p + o, _MM_HINT_NTA);
                if (a < lim) {
                    unsigned b = (unsigned)((const char*)m_pCombEnd[i] - s);
                    unsigned r = lim - a;
                    if (b >= r) b = r;
                    for (unsigned o = 0; o < b; o += 0x20) _mm_prefetch(p + o, _MM_HINT_NTA);
                }
            }
    }
    {
        float* pOut = out;
        float* end = m_pCombEnd[0];
        float* cur = J_(m_pCombCur[0]);
        float* pIn = in;
        float g0 = m_fCombIn[0];
        float g1 = m_fCombFb[0];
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
        for (int i = 0; i < 4; ++i)
            {
                const char* s = (const char*)m_pApStart[i];
                const char* p = (const char*)m_pApCur[i] + bytes;
                if (p >= (const char*)m_pApEnd[i]) p = (const char*)m_pApStart[i];
                unsigned lim = bytes; if (lim >= 0x400) lim = 0x400;
                unsigned a = (unsigned)((const char*)m_pApEnd[i] - p);
                if (a >= lim) a = lim;
                for (unsigned o = 0; o < a; o += 0x20) _mm_prefetch(p + o, _MM_HINT_NTA);
                if (a < lim) {
                    unsigned b = (unsigned)((const char*)m_pApEnd[i] - s);
                    unsigned r = lim - a;
                    if (b >= r) b = r;
                    for (unsigned o = 0; o < b; o += 0x20) _mm_prefetch(p + o, _MM_HINT_NTA);
                }
            }
    }
    {
        float* cur = J_(m_pApCur[0]);
        float* end = m_pApEnd[0];
        float* buf = out;
        unsigned chunk = (unsigned)(end - cur) >> 1;
        if (chunk >= n) {
            AllPassRun(buf, cur, n, 0.7f);
        } else {
            for (unsigned total = 0; total < n; ) {
                AllPassRun(buf, cur, chunk, 0.7f);
                if (cur >= end) cur = m_pApStart[0];
                total += chunk;
                chunk = (unsigned)(end - cur) >> 1;
                unsigned left = n - total;
                if (chunk >= left) chunk = left;
            }
        }
        m_pApCur[0] = cur;
    }
    {
        float* cur = m_pApCur[1];
        float* end = m_pApEnd[1];
        float* buf = out;
        unsigned chunk = (unsigned)(end - cur) >> 1;
        if (chunk >= n) {
            AllPassRun(buf, cur, n, 0.7f);
        } else {
            for (unsigned total = 0; total < n; ) {
                AllPassRun(buf, cur, chunk, 0.7f);
                if (cur >= end) cur = m_pApStart[1];
                total += chunk;
                chunk = (unsigned)(end - cur) >> 1;
                unsigned left = J_(n - total);
                if (chunk >= left) chunk = J_(left);
            }
        }
        m_pApCur[1] = cur;
    }
    {
        float* cur = m_pApCur[2];
        float* end = m_pApEnd[2];
        float* buf = out;
        unsigned chunk = (unsigned)(end - cur) >> 1;
        if (chunk >= n) {
            AllPassRun(buf, cur, n, 0.7f);
        } else {
            for (unsigned total = 0; total < n; ) {
                AllPassRun(buf, cur, chunk, 0.7f);
                if (cur >= end) cur = m_pApStart[2];
                total += chunk;
                chunk = (unsigned)(end - cur) >> 1;
                unsigned left = J_(n - total);
                if (chunk >= left) chunk = left;
            }
        }
        PIN_(m_pApCur[2]) = cur;
    }
    {
        float* cur = m_pApCur[3];
        float* end = m_pApEnd[3];
        float* buf = out;
        unsigned chunk = (unsigned)(end - cur) >> 1;
        if (chunk >= n) {
            AllPassRun(buf, cur, n, 0.7f);
        } else {
            for (unsigned total = 0; total < n; ) {
                AllPassRun(buf, cur, chunk, 0.7f);
                if (cur >= end) cur = m_pApStart[3];
                total += chunk;
                chunk = (unsigned)(end - cur) >> 1;
                unsigned left = n - total;
                if (chunk >= left) chunk = left;
            }
        }
        m_pApCur[3] = cur;
    }
}
