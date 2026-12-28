// STATUS: MATCH
// FUNCTION: 009d1870
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Finds the smallest and largest sample and the sum of squares of a buffer, when somebody watches the output level in the monitor.
// NAME: Wwise::Sink_MeasureLevels

#include <xmmintrin.h>

struct PerfFlags {
    unsigned char pad[0xa8];
    unsigned int m_uFlags;
};

extern PerfFlags* g_pPerf;

struct CAkStats {
    unsigned int m_u0;
    float m_fMin;
    float m_fMax;
    float m_fSum;
    float m_fSumSq;
    unsigned int m_uCount;

    void Update(const float* in_pData, unsigned int in_uCount);
};

static inline float AkMin(float a, float b) { return a < b ? a : b; }
static inline float AkMax(float a, float b) { return a > b ? a : b; }

void CAkStats::Update(const float* in_pData, unsigned int in_uCount) {
    if (g_pPerf->m_uFlags & 0x4000000) {
        const float* pCur = in_pData;
        const float* pEnd = in_pData + in_uCount;
        __m128 vMin = _mm_set1_ps(2147483648.0f);
        __m128 vMax = _mm_set1_ps(-2147483648.0f);
        __m128 vSum = _mm_set1_ps(0.0f);
        __m128 vSumSq = vSum;

        do {
            __m128 v = _mm_load_ps(pCur);
            vMin = _mm_min_ps(v, vMin);
            vMax = _mm_max_ps(v, vMax);
            vSum = _mm_add_ps(v, vSum);
            vSumSq = _mm_add_ps(_mm_mul_ps(v, v), vSumSq);
            pCur += 4;
        } while (pCur < pEnd);

        m_fMin = AkMin(m_fMin, vMin.m128_f32[0]);
        m_fMin = AkMin(m_fMin, vMin.m128_f32[1]);
        m_fMin = AkMin(m_fMin, vMin.m128_f32[2]);
        m_fMin = AkMin(m_fMin, vMin.m128_f32[3]);

        m_fMax = AkMax(m_fMax, vMax.m128_f32[0]);
        m_fMax = AkMax(m_fMax, vMax.m128_f32[1]);
        m_fMax = AkMax(m_fMax, vMax.m128_f32[2]);
        m_fMax = AkMax(m_fMax, vMax.m128_f32[3]);

        m_uCount += in_uCount;
        m_fSum = vSum.m128_f32[0] + (vSum.m128_f32[1] + (vSum.m128_f32[2] + (vSum.m128_f32[3] + m_fSum)));
        m_fSumSq = m_fSumSq + (vSumSq.m128_f32[0] + vSumSq.m128_f32[1] + vSumSq.m128_f32[2] + vSumSq.m128_f32[3]);
    }
}
