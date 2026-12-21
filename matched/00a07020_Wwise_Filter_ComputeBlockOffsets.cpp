// STATUS: 20.9% structure matches (sizes within 50 B); global register allocation and IV base choices differ
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// NAME: Wwise::Filter_ComputeBlockOffsets
// Reverb (8 combs + 4 allpasses) Execute: prefetch, ramps, tail, DC block, 32-frame chunks, lowpass, SSE mix.

#include <xmmintrin.h>

// join helper: x ? x : x keeps the value in its own temp (register allocation knob)
template<class T> __forceinline T J_(T x) { return x ? x : x; }

extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

typedef unsigned int AkUInt32;

struct AkAudioBuffer {
    float** ppData;
    AkUInt32 uMaxFrames;
    AkUInt32 uValidFrames;
};

struct ReverbParams {
    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual void V10();
    virtual void Lock();
    virtual void Unlock();

    unsigned char pad4[0x18];
    float m_1c;
    float m_20;
    float m_24;
    float m_28;

    float Audio_DbToLinearB();
};

struct Ramp {
    float m_step;
    float m_inc;
    float m_target;
    float m_cur;
    AkUInt32 m_count;
    AkUInt32 m_total;

    void SetTarget(float val) {
        m_target = val;
        float diff = val - m_cur;
        m_count = 0;
        m_total = (int)(fabs(diff) / m_step);
        m_inc = (diff > 0.0f) ? m_step : -m_step;
    }
    void Tick() {
        if (m_count >= m_total) {
            m_cur = m_target;
        } else {
            m_cur += m_inc;
            m_count++;
        }
    }
};

static __forceinline void PrefetchCircular(char* pStart, char* pCur, char* pEnd, AkUInt32 uBytes)
{
    if (uBytes >= 0x400)
        uBytes = 0x400;
    AkUInt32 uFirst = (AkUInt32)(pEnd - pCur);
    uFirst = (uFirst < uBytes) ? uFirst : uBytes;
    for (AkUInt32 i = 0; i < uFirst; i += 32)
        _mm_prefetch(pCur + i, _MM_HINT_NTA);
    if (uFirst < uBytes) {
        AkUInt32 uSecond = (AkUInt32)(pEnd - pStart);
        AkUInt32 uLeft = uBytes - uFirst;
        uSecond = (uSecond < uLeft) ? uSecond : uLeft;
        for (AkUInt32 i = 0; i < uSecond; i += 32)
            _mm_prefetch(pCur + i, _MM_HINT_NTA);
    }
}

static __forceinline void CombSetLoop(float*& pCur, float*& pIn, float*& pOut, AkUInt32 n, float gIn, float gFb)
{
    for (AkUInt32 k = 0; k < n; ++k) {
        float y = *pCur * gFb + *pIn * gIn;
        *pCur = y;
        *pOut = y;
        ++pOut; ++pIn; ++pCur;
    }
}

extern float g_fAntiDenormal;
static inline void FlushDenorm(float& f) {
    float d = *(volatile float*)&g_fAntiDenormal;
    f += d;
    f -= d;
}

class CAkReverbFX {
public:
    void* vtbl;
    AkUInt32 m_4;
    ReverbParams* m_pParams;      // 0x8
    AkUInt32 m_uMaxFrames;        // 0xc
    AkUInt32 m_uBlockFrames;      // 0x10
    AkUInt32 m_14;
    AkUInt32 m_18;
    float* m_combStart[8];        // 0x1c
    float* m_combEnd[8];          // 0x3c
    float* m_combCur[8];          // 0x5c
    AkUInt32 m_combLen[8];        // 0x7c
    float m_combIn[8];            // 0x9c
    float m_combFb[8];            // 0xbc
    AkUInt32 m_apLen[6];          // 0xdc
    float* m_apStart[4];          // 0xf4
    float* m_apEnd[4];            // 0x104
    float* m_apCur[4];            // 0x114
    AkUInt32 m_uSampleRate;       // 0x124
    float m_lpY;                  // 0x128
    float m_lpA;                  // 0x12c
    float m_lpB;                  // 0x130
    float m_134;
    float m_dcX;                  // 0x138
    float m_dcY;                  // 0x13c
    float m_dcR;                  // 0x140
    float* m_pWet;                // 0x144
    AkUInt32 m_148;
    AkUInt32 m_uTailRate;         // 0x14c
    AkUInt32 m_150;
    float m_fLastCutoff;          // 0x154
    Ramp m_gain;                  // 0x158
    Ramp m_mix;                   // 0x170
    Ramp m_cutoff;                // 0x188
    AkUInt32 m_uTailLeft;         // 0x1a0
    float m_fLastTail;            // 0x1a4
    bool m_bPrevTail;             // 0x1a8

    __forceinline void Allpass(unsigned long in_uIdx, float* io_pBuf, unsigned long in_uFrames)
    {
        float* pCur = m_apCur[in_uIdx];
        float* pEnd = m_apEnd[in_uIdx];
        unsigned long uChunk = (unsigned long)(pEnd - pCur) >> 1;
        if (uChunk >= in_uFrames) {
            unsigned long i;
            for (i = 0; i < uChunk; ++i) {
                float x = *io_pBuf;
                float y = (x - pCur[1]) * 0.7f + pCur[0];
                pCur[0] = x;
                pCur[1] = y;
                *io_pBuf = y;
                io_pBuf++;
                pCur += 2;
            }
            m_apCur[in_uIdx] = pCur;
        } else {
            unsigned long uTotal = 0;
            while (uTotal < in_uFrames) {
                unsigned long i;
                for (i = 0; i < uChunk; ++i) {
                    float x = *io_pBuf;
                    float y = (x - pCur[1]) * 0.7f + pCur[0];
                    pCur[0] = x;
                    pCur[1] = y;
                    *io_pBuf = y;
                    io_pBuf++;
                    pCur += 2;
                }
                if (pCur >= pEnd) {
                    pCur = m_apStart[in_uIdx];
                }
                uTotal += uChunk;
                unsigned long uRem = (unsigned long)(pEnd - pCur) >> 1;
                unsigned long uLeft = in_uFrames - uTotal;
                uChunk = (uRem < uLeft) ? uRem : uLeft;
            }
            m_apCur[in_uIdx] = pCur;
        }
    }

    __forceinline void PrefetchCombs(AkUInt32 uBytes)
    {
        for (int i = 0; i < 8; ++i)
            PrefetchCircular((char*)m_combStart[i], (char*)m_combCur[i], (char*)m_combEnd[i], uBytes);
    }
    __forceinline void PrefetchAllpasses(AkUInt32 uBytes)
    {
        for (int i = 0; i < 4; ++i)
            PrefetchCircular((char*)m_apStart[i], (char*)m_apCur[i], (char*)m_apEnd[i], uBytes);
    }
    int Execute(AkAudioBuffer* io, bool bTail);
};

// FUNCTION: 00a07020
int CAkReverbFX::Execute(AkAudioBuffer* io, bool bTail)
{
    float* pBuf = io->ppData[0];
    float* pWet = m_pWet;
    int i;

    AkUInt32 uBytes = m_uMaxFrames * sizeof(float);
    PrefetchCombs(uBytes);
    uBytes = m_uMaxFrames * 2 * sizeof(float);
    PrefetchAllpasses(uBytes);

    m_gain.SetTarget(m_pParams->Audio_DbToLinearB());

    ReverbParams* p = m_pParams;
    p->Lock();
    float fMix = p->m_1c;
    p->Unlock();
    m_mix.SetTarget(fMix);

    p = m_pParams;
    p->Lock();
    float fCut = p->m_24;
    p->Unlock();
    m_cutoff.SetTarget(fCut);

    AkUInt32 uValid = io->uValidFrames;
    int eResult = 0x2d;
    if (bTail) {
        p = m_pParams;
        p->Lock();
        float fTail = p->m_20;
        p->Unlock();
        if (fTail != m_fLastTail || !m_bPrevTail) {
            m_uTailLeft = (int)(m_uTailRate * fTail);
            m_fLastTail = fTail;
        }
        AkUInt32 uAvail = io->uMaxFrames - uValid;
        AkUInt32 uZero = (m_uTailLeft < uAvail) ? m_uTailLeft : uAvail;
        memset(pBuf + uValid, 0, uZero * sizeof(float));
        uValid += uZero;
        m_uTailLeft -= uZero;
        if (m_uTailLeft == 0)
            eResult = 0x11;
    }

    {
        float x1 = m_dcX;
        float y1 = m_dcY;
        float R = m_dcR;
        float* pEnd = pBuf + uValid;
        for (float* pp = pBuf; pp < pEnd; ++pp) {
            float x = *pp;
            float d = x - x1;
            x1 = x;
            y1 = R * y1 + d;
            *pp = y1;
        }
        m_dcX = x1;
        m_dcY = y1;
    }

    AkUInt32 uRemain = J_(uValid);
    while (uRemain != 0) {
        AkUInt32 n = (uRemain < 32) ? uRemain : 32;
        uRemain -= n;
        bool bLast = (uRemain == 0);
        if (!bLast) {
            for (i = 0; i < 8; ++i) {
                float* pNext = m_combCur[i] + m_uBlockFrames;
                if (pNext >= m_combEnd[i])
                    pNext = m_combStart[i];
                PrefetchCircular((char*)m_combStart[i], (char*)pNext, (char*)m_combEnd[i], m_uBlockFrames * sizeof(float));
            }
        }

        // comb 0: set
        {
            float* pEnd = m_combEnd[0];
            float gFb = m_combFb[0];
            float gIn = m_combIn[0];
            float* pCur = m_combCur[0];
            float* pOut = pWet;
            float* pIn = pBuf;
            AkUInt32 uAvail = (AkUInt32)(pEnd - pCur);
            if (uAvail >= n) {
                CombSetLoop(pCur, pIn, pOut, n, gIn, gFb);
            } else {
                CombSetLoop(pCur, pIn, pOut, uAvail, gIn, gFb);
                if (pCur >= pEnd)
                    pCur = m_combStart[0];
                AkUInt32 uLeft = n - uAvail;
                AkUInt32 uSecond = (AkUInt32)(pEnd - pCur);
                uSecond = (uSecond < uLeft) ? uSecond : uLeft;
                CombSetLoop(pCur, pIn, pOut, uSecond, gIn, gFb);
            }
            m_combCur[0] = pCur;
        }

        // combs 1..7: accumulate
        for (i = 1; i < 8; ++i) {
            float* pCur = m_combCur[i];
            float gIn = m_combIn[i];
            float gFb = m_combFb[i];
            float* pEnd = m_combEnd[i];
            float* pOut = pWet;
            float* pIn = pBuf;
            AkUInt32 uAvail = (AkUInt32)(pEnd - pCur);
            if (uAvail >= n) {
                for (AkUInt32 k = 0; k < n; ++k) {
                    float y = *pCur * gFb + gIn * *pIn;
                    *pCur = y;
                    *pOut = y + *pOut;
                    ++pOut; ++pIn; ++pCur;
                }
            } else {
                AkUInt32 k;
                for (k = 0; k < uAvail; ++k) {
                    float y = *pCur * gFb + gIn * *pIn;
                    *pCur = y;
                    *pOut = y + *pOut;
                    ++pOut; ++pIn; ++pCur;
                }
                if (pCur >= pEnd)
                    pCur = m_combStart[i];
                AkUInt32 uLeft = n - uAvail;
                AkUInt32 uSecond = (AkUInt32)(pEnd - pCur);
                uSecond = (uSecond < uLeft) ? uSecond : uLeft;
                for (k = 0; k < uSecond; ++k) {
                    float y = *pCur * gFb + gIn * *pIn;
                    *pCur = y;
                    *pOut = y + *pOut;
                    ++pOut; ++pIn; ++pCur;
                }
            }
            J_(m_combCur)[i] = pCur;
        }

        if (!bLast) {
            for (i = 0; i < 4; ++i) {
                float* pNext = m_apCur[i] + m_uBlockFrames * 2;
                if (pNext >= m_apEnd[i])
                    pNext = m_apStart[i];
                PrefetchCircular((char*)m_apStart[i], (char*)pNext, (char*)m_apEnd[i], m_uBlockFrames * 2 * sizeof(float));
            }
        }

        Allpass(0, pWet, n);
        Allpass(1, pWet, n);
        Allpass(2, pWet, n);
        Allpass(3, pWet, n);

        m_cutoff.Tick();
        float fc = m_cutoff.m_cur;
        if (fc != m_fLastCutoff) {
            float fsr = (float)m_uSampleRate;
            if (fc < fsr * 0.5f) {
                float one = 1.0f;
                float t = one - (fc * 2.0f) / fsr;
                float w2 = t * t;
                m_lpA = one - w2;
                m_lpB = w2;
                FlushDenorm(m_lpA);
                FlushDenorm(m_lpB);
            } else {
                m_lpA = 1.0f;
                m_lpB = 0.0f;
            }
            m_fLastCutoff = fc;
        }

        {
            float y = m_lpY;
            float a = m_lpA;
            float b = m_lpB;
            float* pEnd = pWet + n;
            for (float* pp = pWet; pp < pEnd; ++pp) {
                y = a * *pp + b * y;
                *pp = y;
            }
            m_lpY = y;
        }

        m_gain.Tick();
        float fGain = m_gain.m_cur;
        m_mix.Tick();
        float fDry = (100.0f - m_mix.m_cur) * 0.01f;
        float fWet = 1.0f - fDry;
        AkUInt32 uQuads = n >> 2;
        AkUInt32 uRem = n - uQuads * 4;
        float* pW = pWet;
        __m128 vDry = _mm_load1_ps(&fDry);
        __m128 vWet = _mm_load1_ps(&fWet);
        __m128 vGain = _mm_load1_ps(&fGain);
        while (uQuads != 0) {
            __m128 w = _mm_mul_ps(*(__m128*)pW, vWet);
            __m128 d = _mm_mul_ps(*(__m128*)pBuf, vDry);
            *(__m128*)pBuf = _mm_mul_ps(_mm_add_ps(w, d), vGain);
            pW += 4;
            pBuf += 4;
            uQuads--;
        }
        while (uRem != 0) {
            *pBuf = *pBuf * fDry * fGain + *pW * fWet;
            pBuf++;
            pW++;
            uRem--;
        }
    }

    io->uValidFrames = uValid;
    m_bPrevTail = bTail;
    return eResult;
}
