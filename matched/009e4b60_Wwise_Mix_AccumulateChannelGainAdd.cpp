// STATUS: 42.0% partial (NOFILE translated from disassembly; cl 13.10 /O2 /Gy /arch:SSE2 16-ch twin, inner unrolled SSE loop matches)
// FUNCTION: 009e4b60
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE2

struct DelayLine16 {
    char pad00[0x10];
    float* m_base[16];
    float* m_end[16];
    float* m_cur[16];
    char padD0[0x40];
    float m_g0[16];
    float m_g1[16];

    void Mix_AccumulateChannelGainAdd(const float* src, float* dst, int ch, unsigned int n);
};

static __forceinline void processBlock(const float*& src, float*& dst, float*& cur, unsigned int count, float g0, float g1) {
    unsigned int i = 0;
    if ((int)count >= 4) {
        unsigned int loops = ((count - 4) >> 2) + 1;
        i = loops * 4;
        do {
            float v0 = src[0] * g0 + g1 * cur[0];
            cur[0] = v0;
            dst[0] = dst[0] + v0;
            float v1 = src[1] * g0 + cur[1] * g1;
            cur[1] = v1;
            dst[1] = v1 + dst[1];
            float v2 = src[2] * g0 + g1 * cur[2];
            cur[2] = v2;
            dst[2] = dst[2] + v2;
            float v3 = src[3] * g0 + cur[3] * g1;
            cur[3] = v3;
            dst[3] = dst[3] + v3;
            src += 4;
            dst += 4;
            cur += 4;
        } while (--loops != 0);
    }
    if (i < count) {
        unsigned int rem = count - i;
        do {
            float v = src[0] * g0 + g1 * cur[0];
            cur[0] = v;
            dst[0] = dst[0] + v;
            src += 1;
            dst += 1;
            cur += 1;
        } while (--rem != 0);
    }
}

void DelayLine16::Mix_AccumulateChannelGainAdd(const float* src, float* dst, int ch, unsigned int n) {
    float g0 = m_g0[ch];
    float g1 = m_g1[ch];
    float* cur = m_cur[ch];
    float* end = m_end[ch];
    unsigned int avail = (unsigned int)(end - cur);
    if (avail < n) {
        if (avail != n) {
            processBlock(src, dst, cur, avail, g0, g1);
            if (cur >= end) cur = m_base[ch];
            unsigned int space = (unsigned int)(end - cur);
            unsigned int todo = n - avail;
            if (space < todo) todo = space;
            processBlock(src, dst, cur, todo, g0, g1);
            m_cur[ch] = cur;
            return;
        }
    } else {
        avail = n;
    }
    processBlock(src, dst, cur, avail, g0, g1);
    m_cur[ch] = cur;
}
