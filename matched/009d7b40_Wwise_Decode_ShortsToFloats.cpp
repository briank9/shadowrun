// STATUS: MATCH
// FUNCTION: 0x009d7b40
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Converts the left channel of a stereo sound with 16 bits to decimal numbers.
// NAME: Wwise::Convert16StereoLeftToFloat

#include <mmintrin.h>
#include <xmmintrin.h>

struct AkPipelineBuffer {
    void* pData;                 // 0x00
    unsigned short uMaxFrames;   // 0x04
    unsigned short uValidFrames; // 0x06
};

// Sign-extends the left (low) short of each stereo frame.
#define LEFT_S16(m) _mm_srai_pi32(_mm_slli_pi32(m, 16), 16)

#define CONVERT4(i) \
    v = _mm_cvtpi32_ps(vZero, LEFT_S16(pIn[2 * (i) + 1])); \
    v = _mm_cvtpi32_ps(_mm_movelh_ps(v, v), LEFT_S16(pIn[2 * (i)])); \
    pOut[i] = _mm_mul_ps(v, vScale);

// Extracts the left channel of interleaved 16-bit stereo as floats.
unsigned int __stdcall Decode_ShortsToFloats(AkPipelineBuffer* in, AkPipelineBuffer* out) {
    float* dst = (float*)out->pData;
    const float fScale = 1.0f / 32768.0f;
    unsigned short valid = in->uValidFrames;
    short* src = (short*)in->pData;
    unsigned int n = valid;
    unsigned int blk = (n / 16) * 16;
    unsigned int rem = n - blk;

    if (blk >= 16) {
        __m64* pIn = (__m64*)src;
        __m64* pEnd = (__m64*)(src + 2 * blk);
        __m128* pOut = (__m128*)dst;
        __m128 vScale = _mm_set_ps1(fScale);
        __m128 vZero = _mm_setzero_ps();
        __m128 v;
        while (pIn < pEnd) {
            CONVERT4(0)
            CONVERT4(1)
            CONVERT4(2)
            CONVERT4(3)
            pIn += 8;
            pOut += 4;
        }
        _mm_empty();
        dst = (float*)pOut;
        src = (short*)pIn;
    }

    while (rem > 0) {
        *dst++ = (float)*src * fScale;
        src += 2;
        --rem;
    }
    out->uValidFrames = valid;
    return n;
}
