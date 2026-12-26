// STATUS: MATCH
// FUNCTION: 0x009d7740
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Converts samples of 8 bits, one channel, to decimal numbers between -1 and 1.
// NAME: Wwise::Convert8MonoToFloat

#include <mmintrin.h>
#include <xmmintrin.h>

struct AkPipelineBuffer {
    void* pData;                 // 0x00
    unsigned short uMaxFrames;   // 0x04
    unsigned short uValidFrames; // 0x06
};

// Converts the four 16-bit values in m to floats in [-1, 1).
#define CONVERT4(i, m) \
    v = _mm_cvtpi32_ps(vZero, _mm_unpackhi_pi16(m, mZero)); \
    v = _mm_cvtpi32_ps(_mm_movelh_ps(v, v), _mm_unpacklo_pi16(m, mZero)); \
    pOut[i] = _mm_mul_ps(_mm_sub_ps(v, vOffset), vScale);

#define CONVERT8(i) \
    b = pIn[i]; \
    w = _mm_unpacklo_pi8(b, mZero); \
    CONVERT4(2 * (i), w) \
    w = _mm_unpackhi_pi8(b, mZero); \
    CONVERT4(2 * (i) + 1, w)

// Decodes unsigned 8-bit samples to floats.
unsigned int __stdcall Audio_DecodeU8ToFloat(AkPipelineBuffer* in, AkPipelineBuffer* out) {
    unsigned int n = in->uValidFrames;
    const float fOffset = 128.0f;
    const float fScale = 1.0f / 128.0f;
    unsigned char* src = (unsigned char*)in->pData;
    unsigned int blk = (n / 16) * 16;
    unsigned int rem = n - blk;
    float* dst = (float*)out->pData;

    if (blk >= 16) {
        __m64* pEnd = (__m64*)(src + blk);
        __m64* pIn = (__m64*)src;
        __m128* pOut = (__m128*)dst;
        __m128 vOffset = _mm_set_ps1(fOffset);
        __m128 vScale = _mm_set_ps1(fScale);
        __m64 mZero = _mm_setzero_si64();
        __m128 vZero = _mm_setzero_ps();
        __m128 v;
        __m64 b, w;
        while (pIn < pEnd) {
            CONVERT8(0)
            CONVERT8(1)
            pIn += 2;
            pOut += 4;
        }
        _mm_empty();
        dst = (float*)pOut;
        src = (unsigned char*)pIn;
    }

    while (rem > 0) {
        *dst++ = ((float)*src - fOffset) * fScale;
        ++src;
        --rem;
    }
    out->uValidFrames = (unsigned short)n;
    return n;
}
