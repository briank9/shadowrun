// TARGET: 0x009d7b40
// FUNCTION: 0x009d7b40
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE2
// NAME: Wwise::Decode_ShortsToFloats
// STATUS: 8.1% (326/360B, unrolled MMX/SSE Wwise draft)

#include <mmintrin.h>
#include <xmmintrin.h>

struct InBuf {
    short* pData;         // 0x00
    unsigned short maxF;  // 0x04
    unsigned short valid; // 0x06
};

struct OutBuf {
    float* pData;         // 0x00
    unsigned short maxF;  // 0x04
    unsigned short valid; // 0x06
};

static const float kInv32768 = 1.0f / 32768.0f;

static __forceinline void Convert4(short* pIn, float* pOut, __m128 scale, __m128 zero) {
    __m64 hi = *reinterpret_cast<__m64*>(pIn + 4);
    hi = _mm_srai_pi32(_mm_slli_pi32(hi, 16), 16);
    __m128 vhi = _mm_cvtpi32_ps(zero, hi);
    __m64 lo = *reinterpret_cast<__m64*>(pIn);
    lo = _mm_srai_pi32(_mm_slli_pi32(lo, 16), 16);
    __m128 v = _mm_cvtpi32_ps(_mm_movelh_ps(vhi, vhi), lo);
    v = _mm_mul_ps(v, scale);
    _mm_store_ps(pOut, v);
}

void Decode_ShortsToFloats(InBuf* inBuf, OutBuf* outBuf) {
    float* pOut = outBuf->pData;
    unsigned short valid = inBuf->valid;
    short* pIn = inBuf->pData;
    unsigned int vecCount = (valid >> 4) << 4;
    unsigned int rem = valid - vecCount;

    if (vecCount >= 16) {
        short* pEnd = pIn + vecCount * 2;
        __m128 scale = _mm_set1_ps(kInv32768);
        __m128 zero = _mm_setzero_ps();
        while (pIn < pEnd) {
            Convert4(pIn + 0x00, pOut + 0x00, scale, zero);
            Convert4(pIn + 0x08, pOut + 0x04, scale, zero);
            Convert4(pIn + 0x10, pOut + 0x08, scale, zero);
            Convert4(pIn + 0x18, pOut + 0x0c, scale, zero);
            pIn += 0x20;
            pOut += 0x10;
        }
        _mm_empty();
    }
    while (rem > 0) {
        *pOut++ = (float)(*pIn) * kInv32768;
        pIn += 2;
        rem--;
    }
    outBuf->valid = valid;
}
