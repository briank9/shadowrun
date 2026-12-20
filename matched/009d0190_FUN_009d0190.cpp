// STATUS: 8.9% Wwise cl 13.10 NOFILE; SSE 6-channel interleave with struct copy (3 compiled variants)
// FUNCTION: 009d0190
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

#include <xmmintrin.h>

struct RampSrc {
    float* pBuf;          // +0x00
    unsigned char pad[0x1c];
    char curveData[4];    // +0x20
};

struct OutHolder {
    float* pOut;
};

struct SixChanParams {
    float v[12];
    void ComputeDeltas(void* pCurve, float fScale);
};

struct SixChanKernel {
    OutHolder* m_pOut;    // +0x00
    unsigned short m_uSamples; // +0x04

    void Execute(RampSrc* pSrc);
};

// FUNCTION: 009d0190
void SixChanKernel::Execute(RampSrc* pSrc)
{
    SixChanParams params;
    params.ComputeDeltas(pSrc->curveData, 1.0f / 512.0f);

    float* pIn0 = pSrc->pBuf;
    SixChanParams p = params;

    float* pOut = m_pOut->pOut;

    __m128 vCur0 = _mm_set_ps(p.v[0] + p.v[1], p.v[0] + p.v[1], p.v[0], p.v[0]);
    __m128 vCur1 = _mm_set_ps(p.v[2] + p.v[3], p.v[2] + p.v[3], p.v[2], p.v[2]);
    __m128 vCur2 = _mm_set_ps(p.v[4] + p.v[5], p.v[4] + p.v[5], p.v[4], p.v[4]);
    __m128 vCur3 = _mm_set_ps(p.v[6] + p.v[7], p.v[6] + p.v[7], p.v[6], p.v[6]);
    __m128 vCur4 = _mm_set_ps(p.v[8] + p.v[9], p.v[8] + p.v[9], p.v[8], p.v[8]);
    __m128 vCur5 = _mm_set_ps(p.v[10] + p.v[11], p.v[10] + p.v[11], p.v[10], p.v[10]);

    __m128 vStep0 = _mm_set1_ps(p.v[1] + p.v[1]);
    __m128 vStep1 = _mm_set1_ps(p.v[3] + p.v[3]);
    __m128 vStep2 = _mm_set1_ps(p.v[5] + p.v[5]);
    __m128 vStep3 = _mm_set1_ps(p.v[7] + p.v[7]);
    __m128 vStep4 = _mm_set1_ps(p.v[9] + p.v[9]);
    __m128 vStep5 = _mm_set1_ps(p.v[11] + p.v[11]);

    unsigned int uStride = m_uSamples;
    float* pIn1 = pIn0 + uStride;
    float* pIn2 = pIn1 + uStride;
    float* pIn3 = pIn2 + uStride;
    float* pIn4 = pIn3 + uStride;
    float* pIn5 = pIn4 + uStride;
    unsigned int uChunks = uStride >> 2;

    if (uChunks > 0) {
        do {
            __m128 s0 = _mm_mul_ps(_mm_load_ps(pIn0), vCur0);
            vCur0 = _mm_add_ps(vCur0, vStep0);
            __m128 s1 = _mm_mul_ps(_mm_load_ps(pIn1), vCur1);
            vCur1 = _mm_add_ps(vCur1, vStep1);
            __m128 s2 = _mm_mul_ps(_mm_load_ps(pIn2), vCur2);
            vCur2 = _mm_add_ps(vCur2, vStep2);
            __m128 s3 = _mm_mul_ps(_mm_load_ps(pIn3), vCur3);
            vCur3 = _mm_add_ps(vCur3, vStep3);
            __m128 s4 = _mm_mul_ps(_mm_load_ps(pIn4), vCur4);
            vCur4 = _mm_add_ps(vCur4, vStep4);
            __m128 s5 = _mm_mul_ps(_mm_load_ps(pIn5), vCur5);
            vCur5 = _mm_add_ps(vCur5, vStep5);

            __m128 t01l = _mm_shuffle_ps(s0, s1, _MM_SHUFFLE(1, 0, 1, 0));
            __m128 t01h = _mm_shuffle_ps(s0, s1, _MM_SHUFFLE(3, 2, 3, 2));
            __m128 t23l = _mm_shuffle_ps(s2, s3, _MM_SHUFFLE(1, 0, 1, 0));
            __m128 t23h = _mm_shuffle_ps(s2, s3, _MM_SHUFFLE(3, 2, 3, 2));
            __m128 t45l = _mm_shuffle_ps(s4, s5, _MM_SHUFFLE(1, 0, 1, 0));
            __m128 t45h = _mm_shuffle_ps(s4, s5, _MM_SHUFFLE(3, 2, 3, 2));

            _mm_store_ps(pOut + 0, _mm_shuffle_ps(t01l, t23l, _MM_SHUFFLE(2, 0, 2, 0)));
            _mm_store_ps(pOut + 4, _mm_shuffle_ps(t45l, t01l, _MM_SHUFFLE(3, 1, 2, 0)));
            _mm_store_ps(pOut + 8, _mm_shuffle_ps(t23l, t45l, _MM_SHUFFLE(3, 1, 3, 1)));
            _mm_store_ps(pOut + 12, _mm_shuffle_ps(t01h, t23h, _MM_SHUFFLE(2, 0, 2, 0)));
            _mm_store_ps(pOut + 16, _mm_shuffle_ps(t45h, t01h, _MM_SHUFFLE(3, 1, 2, 0)));
            _mm_store_ps(pOut + 20, _mm_shuffle_ps(t23h, t45h, _MM_SHUFFLE(3, 1, 3, 1)));

            pIn0 += 4;
            pIn1 += 4;
            pIn2 += 4;
            pIn3 += 4;
            pIn4 += 4;
            pIn5 += 4;
            pOut += 24;
            --uChunks;
        } while (uChunks != 0);
    }
}
