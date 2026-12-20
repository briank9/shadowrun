// FUNCTION: 0x009d7890
// COMPILER: 1310
// FLAGS: /O2 /Ob2 /Gy /G6 /arch:SSE
// STATUS: PARTIAL

#include <mmintrin.h>
#include <xmmintrin.h>

struct AkAudioBuffer {
    void* pData;
    unsigned short uMaxFrames;
    unsigned short uValidFrames;
};

static const float g_scale = 1.0f / 32768.0f;

void __stdcall Audio_UnpackS16ToFloat(AkAudioBuffer* inBuf, AkAudioBuffer* outBuf) {
    unsigned short valid = inBuf->uValidFrames;
    unsigned int n = valid;
    unsigned int vecCount = (n >> 4) << 4;
    unsigned int rem = n - vecCount;
    const short* src = (const short*)inBuf->pData;
    float* dst = (float*)outBuf->pData;

    if (vecCount >= 16) {
        const short* end = src + vecCount;
        __m128 vScale = _mm_set1_ps(g_scale);
        __m64 mmZero = _mm_setzero_si64();
        __m128 xmmZero = _mm_setzero_ps();
        while (src < end) {
            for (int j = 0; j < 4; ++j) {
                __m64 s = *(const __m64*)(src + j * 4);
                __m64 sign = _mm_cmpgt_pi16(mmZero, s);
                __m64 hi = _mm_unpackhi_pi16(s, sign);
                __m64 lo = _mm_unpacklo_pi16(s, sign);
                __m128 f = _mm_cvtpi32_ps(xmmZero, hi);
                f = _mm_movelh_ps(f, f);
                f = _mm_cvtpi32_ps(f, lo);
                f = _mm_mul_ps(f, vScale);
                _mm_store_ps(dst + j * 4, f);
            }
            src += 16;
            dst += 16;
        }
        _mm_empty();
    }

    for (unsigned int i = 0; i < rem; ++i) {
        *dst++ = (float)(*src++) * g_scale;
    }
    outBuf->uValidFrames = valid;
}
