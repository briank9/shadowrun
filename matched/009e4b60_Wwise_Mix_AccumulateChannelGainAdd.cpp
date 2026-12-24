// STATUS: MATCH
// FUNCTION: 0x009e4b60
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Runs one channel of sound through a feedback delay line (a comb filter, the echo stage of a reverb) and adds the result to the output.
// Feedback comb filter for one channel: y = x * g0 + g1 * delay[pos], y goes back into the delay line and is added to the output.
// The delay line is a ring buffer, so the block is processed in up to two parts. The compiler unrolls the loops by 4.
typedef unsigned int u32;

struct CombFilter16 {
    char pad00[0x10];
    float* m_base[16]; // 0x10
    float* m_end[16];
    float* m_cur[16];
    char m_pad[0x40];
    float m_g0[16]; // 0x110
    float m_g1[16];

    void Mix_AccumulateChannelGainAdd(const float* src, float* dst, u32 ch, u32 n);
};

static __forceinline void ProcessSamples(const float*& src, float*& dst, float*& cur, u32 n, const float& g0, const float& g1) {
    for (u32 i = 0; i < n; ++i) {
        float v = *src * g0 + *cur * g1;
        *cur = v;
        *dst += v;
        ++src;
        ++dst;
        ++cur;
    }
}

static __forceinline void ProcessSamplesWrapped(const float*& src, float*& dst, float*& cur, u32 n, const float& g0, const float& g1) {
    for (u32 i = 0; i < n; ++i) {
        float v = *src * g0 + *cur * g1;
        *cur = v;
        *dst += v;
        ++dst;
        ++src;
        ++cur;
    }
}

void CombFilter16::Mix_AccumulateChannelGainAdd(const float* src, float* dst, u32 ch, u32 n) {
    float g0 = m_g0[ch];
    float g1 = m_g1[ch];
    float* cur = m_cur[ch];
    float* end = m_end[ch];
    u32 n1;
    if ((u32)(end - cur) < n)
        n1 = (u32)(end - cur);
    else
        n1 = n;
    if (n1 == n) {
        ProcessSamples(src, dst, cur, n1, g0, g1);
        m_cur[ch] = cur;
        return;
    }
    ProcessSamples(src, dst, cur, n1, g0, g1);
    if (cur >= end)
        cur = m_base[ch];
    u32 todo;
    if ((u32)(end - cur) < n - n1)
        todo = (u32)(end - cur);
    else
        todo = n - n1;
    ProcessSamplesWrapped(src, dst, cur, todo, g0, g1);
    m_cur[ch] = cur;
}
