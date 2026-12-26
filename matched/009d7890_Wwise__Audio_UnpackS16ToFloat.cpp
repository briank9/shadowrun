// STATUS: MATCH
// FUNCTION: 0x009d7890
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Converts samples of 16 bits, one channel, to decimal numbers between -1 and 1.
// NAME: Wwise::Convert16MonoToFloat

#include <mmintrin.h>
#include <xmmintrin.h>

struct AkPipelineBuffer {
    void* pData;                 // 0x00
    unsigned short uMaxFrames;   // 0x04
    unsigned short uValidFrames; // 0x06
};

#define CONVERT4(i) \
    s = pIn[i]; \
    ext = _mm_cmpgt_pi16(mZero, s); \
    v = _mm_cvtpi32_ps(vZero, _mm_unpackhi_pi16(s, ext)); \
    v = _mm_cvtpi32_ps(_mm_movelh_ps(v, v), _mm_unpacklo_pi16(s, ext)); \
    pOut[i] = _mm_mul_ps(v, vScale);

// Converts mono 16-bit samples to floats scaled by 1/32768; returns the frame count.
unsigned int __stdcall Audio_UnpackS16ToFloat(AkPipelineBuffer* in, AkPipelineBuffer* out) {
    short* src = (short*)in->pData;
    const float fScale = 1.0f / 32768.0f;
    unsigned short valid = in->uValidFrames;
    float* dst = (float*)out->pData;
    unsigned int n = valid;
    unsigned int blk = (n / 16) * 16;
    unsigned int rem = n - blk;

    if (blk >= 16) {
        __m64* pIn = (__m64*)src;
        __m64* pEnd = (__m64*)(src + blk);
        __m128* pOut = (__m128*)dst;
        __m128 vScale = _mm_set_ps1(fScale);
        __m64 mZero = _mm_setzero_si64();
        __m128 vZero = _mm_setzero_ps();
        __m64 s, ext;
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
        src = (short*)pIn;
    }

    while (rem > 0) {
        *dst++ = (float)*src * fScale;
        ++src;
        --rem;
    }
    out->uValidFrames = valid;
    return n;
}
