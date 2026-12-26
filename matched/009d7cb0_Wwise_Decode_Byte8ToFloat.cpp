// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Converts a stereo sound with 8 bits to decimal numbers, with the two channels one after the other.
// NAME: Wwise::Convert8StereoToFloat
#include <xmmintrin.h>

struct AkPipelineBuffer {
    unsigned char* pData;      // 0x00
    unsigned short uMaxFrames; // 0x04
    unsigned short uValidFrames; // 0x06
    unsigned short uChanStride;  // 0x08
};

static __forceinline __m128 CvtPu16(__m64 a, __m64 ext_val, __m128 tmp) {
    tmp = _mm_cvtpi32_ps(tmp, _mm_unpackhi_pi16(a, ext_val));
    return _mm_cvtpi32_ps(_mm_movelh_ps(tmp, tmp), _mm_unpacklo_pi16(a, ext_val));
}

// FUNCTION: 009d7cb0
unsigned int __stdcall Decode_Byte8ToFloat(AkPipelineBuffer* in, AkPipelineBuffer* out) {
    float fOffset = 128.0f;
    float fScale = 0.0078125f;
    unsigned int n = in->uValidFrames;
    unsigned char* src = in->pData;
    float* l = (float*)out->pData;
    float* r = l + out->uChanStride;
    unsigned int blk = (n >> 4) * 16;
    unsigned int rem = n - blk;
    if (blk >= 16) {
        unsigned char* end = src + 2 * blk;
        __m64 mask = _mm_set_pi32(0xff00ff, 0xff00ff);
        __m128 vOff = _mm_set_ps1(fOffset);
        __m128 vScale = _mm_set_ps1(fScale);
        __m64 zero = _mm_setzero_si64();
        __m128 fz = _mm_setzero_ps();
        __m128* pl = (__m128*)l;
        __m128* pr = (__m128*)r;
        while (src < end) {
            {
                __m64 v = ((__m64*)src)[0];
                __m64 lo = _mm_and_si64(v, mask);
                pl[0] = _mm_mul_ps(_mm_sub_ps(CvtPu16(lo, zero, fz), vOff), vScale);
                pr[0] = _mm_mul_ps(_mm_sub_ps(CvtPu16(_mm_srli_pi16(v, 8), zero, fz), vOff), vScale);
            }
            {
                __m64 v = ((__m64*)src)[1];
                __m64 lo = _mm_and_si64(v, mask);
                pl[1] = _mm_mul_ps(_mm_sub_ps(CvtPu16(lo, zero, fz), vOff), vScale);
                pr[1] = _mm_mul_ps(_mm_sub_ps(CvtPu16(_mm_srli_pi16(v, 8), zero, fz), vOff), vScale);
            }
            {
                __m64 v = ((__m64*)src)[2];
                __m64 lo = _mm_and_si64(v, mask);
                pl[2] = _mm_mul_ps(_mm_sub_ps(CvtPu16(lo, zero, fz), vOff), vScale);
                pr[2] = _mm_mul_ps(_mm_sub_ps(CvtPu16(_mm_srli_pi16(v, 8), zero, fz), vOff), vScale);
            }
            {
                __m64 v = ((__m64*)src)[3];
                __m64 lo = _mm_and_si64(v, mask);
                pl[3] = _mm_mul_ps(_mm_sub_ps(CvtPu16(lo, zero, fz), vOff), vScale);
                pr[3] = _mm_mul_ps(_mm_sub_ps(CvtPu16(_mm_srli_pi16(v, 8), zero, fz), vOff), vScale);
            }
            src += 32;
            pl += 4;
            pr += 4;
        }
        l = (float*)pl;
        r = (float*)pr;
        _mm_empty();
    }
    for (unsigned int i = rem; i > 0; i--) {
        *l++ = ((float)*src++ - fOffset) * fScale;
        *r++ = ((float)*src++ - fOffset) * fScale;
    }
    out->uValidFrames = (unsigned short)n;
    return n;
}
