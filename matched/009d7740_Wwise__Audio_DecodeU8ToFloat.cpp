// FUNCTION: 0x009d7740
// COMPILER: 1310
// FLAGS: /O2 /Gy /G6 /arch:SSE
// STATUS: PARTIAL

#include <mmintrin.h>
#include <xmmintrin.h>

struct AkAudioBuffer {
    void* pData;
    unsigned short uMaxFrames;
    unsigned short uValidFrames;
};

void __stdcall Audio_DecodeU8ToFloat(AkAudioBuffer* inBuf, AkAudioBuffer* outBuf) {
    unsigned int n = inBuf->uValidFrames;
    const float off = 128.0f;
    const float scale = 1.0f / 128.0f;
    unsigned int vecCount = (n >> 4) << 4;
    const unsigned char* src = (const unsigned char*)inBuf->pData;
    float* dst = (float*)outBuf->pData;
    unsigned int rem = n - vecCount;

    if (vecCount >= 16) {
        const unsigned char* end = src + vecCount;
        __m128 vOff = _mm_set1_ps(off);
        __m128 vScale = _mm_set1_ps(scale);
        __m64 mmZero = _mm_setzero_si64();
        __m128 xmmZero = _mm_setzero_ps();
        while (src < end) {
            __m64 b0 = *(const __m64*)src;
            __m64 lo = _mm_unpacklo_pi8(b0, mmZero);
            __m64 hi = _mm_unpackhi_pi8(b0, mmZero);

            __m128 f0 = _mm_cvtpi32_ps(xmmZero, _mm_unpackhi_pi16(lo, mmZero));
            f0 = _mm_movelh_ps(f0, f0);
            f0 = _mm_cvtpi32_ps(f0, _mm_unpacklo_pi16(lo, mmZero));
            f0 = _mm_mul_ps(_mm_sub_ps(f0, vOff), vScale);
            _mm_store_ps(dst, f0);

            __m128 f1 = _mm_cvtpi32_ps(xmmZero, _mm_unpackhi_pi16(hi, mmZero));
            f1 = _mm_movelh_ps(f1, f1);
            f1 = _mm_cvtpi32_ps(f1, _mm_unpacklo_pi16(hi, mmZero));
            f1 = _mm_mul_ps(_mm_sub_ps(f1, vOff), vScale);
            _mm_store_ps(dst + 4, f1);

            __m64 b1 = *(const __m64*)(src + 8);
            __m64 lo2 = _mm_unpacklo_pi8(b1, mmZero);
            __m64 hi2 = _mm_unpackhi_pi8(b1, mmZero);

            __m128 f2 = _mm_cvtpi32_ps(xmmZero, _mm_unpackhi_pi16(lo2, mmZero));
            f2 = _mm_movelh_ps(f2, f2);
            f2 = _mm_cvtpi32_ps(f2, _mm_unpacklo_pi16(lo2, mmZero));
            f2 = _mm_mul_ps(_mm_sub_ps(f2, vOff), vScale);
            _mm_store_ps(dst + 8, f2);

            __m128 f3 = _mm_cvtpi32_ps(xmmZero, _mm_unpackhi_pi16(hi2, mmZero));
            f3 = _mm_movelh_ps(f3, f3);
            f3 = _mm_cvtpi32_ps(f3, _mm_unpacklo_pi16(hi2, mmZero));
            f3 = _mm_mul_ps(_mm_sub_ps(f3, vOff), vScale);
            _mm_store_ps(dst + 12, f3);

            src += 16;
            dst += 16;
        }
        _mm_empty();
    }

    if (rem > 0) {
        do {
            *dst++ = ((float)(*src++) - off) * scale;
        } while (--rem);
    }
    outBuf->uValidFrames = (unsigned short)n;
}
