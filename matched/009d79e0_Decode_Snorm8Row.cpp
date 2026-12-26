// STATUS: MATCH
// FUNCTION: 009d79e0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Converts the left channel of a stereo sound with 8 bits to decimal numbers.
// NAME: Wwise::Convert8StereoLeftToFloat

#include <mmintrin.h>
#include <xmmintrin.h>

struct AkPipelineBuffer {
    void* pData;                 // 0x00
    unsigned short uMaxFrames;   // 0x04
    unsigned short uValidFrames; // 0x06
};

#define CONVERT4(i) \
    m = _mm_and_si64(pIn[i], mMask); \
    v = _mm_cvtpi32_ps(vZero, _mm_unpackhi_pi16(m, mZero)); \
    v = _mm_cvtpi32_ps(_mm_movelh_ps(v, v), _mm_unpacklo_pi16(m, mZero)); \
    pOut[i] = _mm_mul_ps(_mm_sub_ps(v, vBias), vScale);

// Extracts the left channel of interleaved unsigned 8-bit stereo as floats.
unsigned int __stdcall Decode_Snorm8Row(AkPipelineBuffer* in, AkPipelineBuffer* out) {
    const float fBias = 128.0f;
    const float fScale = 0.0078125f;
    unsigned int n = in->uValidFrames;
    unsigned char* src = (unsigned char*)in->pData;
    float* dst = (float*)out->pData;
    unsigned int blk = (n / 16) * 16;
    unsigned int rem = n - blk;

    if (blk >= 16) {
        __m64* pIn = (__m64*)src;
        __m64* pEnd = (__m64*)(src + 2 * blk);
        __m128* pOut = (__m128*)dst;
        __m64 mMask = _mm_set_pi32(0x00ff00ff, 0x00ff00ff);
        __m128 vBias = _mm_set_ps1(fBias);
        __m128 vScale = _mm_set_ps1(fScale);
        __m64 mZero = _mm_setzero_si64();
        __m128 vZero = _mm_setzero_ps();
        __m64 m;
        __m128 v;
        while (pIn < pEnd) {
            CONVERT4(0)
            CONVERT4(1)
            CONVERT4(2)
            CONVERT4(3)
            pIn += 4;
            pOut += 4;
        }
        _mm_empty();
        dst = (float*)pOut;
        src = (unsigned char*)pIn;
    }

    while (rem > 0) {
        *dst++ = ((float)*src - fBias) * fScale;
        src += 2;
        --rem;
    }
    out->uValidFrames = (unsigned short)n;
    return n;
}
