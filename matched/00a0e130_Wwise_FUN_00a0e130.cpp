// FUNCTION: 00a0e130
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

#include <math.h>
#include <stdlib.h>

typedef unsigned int uint32;
typedef unsigned short uint16;
typedef unsigned char uint8;

struct Allocator {
    virtual void* Malloc(uint32 uSize);
};

struct SourceCtx {
    virtual uint16 GetNumLoops();
};

struct ToneParams {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Lock();
    virtual void Unlock();
    uint8 pad4[0x18];
    float fGainDb;      // +0x1c
    uint8 pad20[0x08];
    uint32 aStaticParams[14]; // +0x28..0x5f
};

struct FormatInfo {
    uint32 uSampleRate;
};

struct BiquadFilter {
    uint8 data[0x24];
    void Reset();
    void SetLPF(float fCutoff, float fSampleRate);
};

struct StaticParams {
    float fStartFreqMin;    // +0x00 (+0x8c)
    float fStartFreqMax;    // +0x04 (+0x90)
    uint8 bFreqSweep;       // +0x08 (+0x94)
    uint8 pad09[3];
    int eSweepType;         // +0x0c (+0x98)
    float fStopFreqMin;     // +0x10 (+0x9c)
    float fStopFreqMax;     // +0x14 (+0xa0)
    uint32 eWaveType;       // +0x18 (+0xa4)
    int eDurMode;           // +0x1c (+0xa8)
    float fFixDur;          // +0x20 (+0xac)
    float fAttackDur;       // +0x24 (+0xb0)
    float fDecayDur;        // +0x28 (+0xb4)
    float fSustainDur;      // +0x2c (+0xb8)
    float fSustainLevel;    // +0x30 (+0xbc)
    float fReleaseDur;      // +0x34 (+0xc0)
};

struct CAkToneGen {
    uint8 pad0[0x04];
    uint32 uSampleRate;     // +0x04
    uint16 uLoopCount;      // +0x08
    uint8 pad0a[0x0a];
    uint32 uTotalSamples;   // +0x14
    uint32 uIterSamples;    // +0x18
    uint8 pad1c[0x0c];
    float fStartFreq;       // +0x28
    float fMaxFreq;         // +0x2c
    float fStopFreq;        // +0x30
    uint8 pad34[0x04];
    uint8 bFinite;          // +0x38
    uint8 pad39[0x03];
    uint32 uPinkMask;       // +0x3c
    uint32 uPinkIdx;        // +0x40
    float fPinkSum;         // +0x44
    uint32 uPinkSeed;       // +0x48
    float fPinkScale;       // +0x4c
    float fOverSampleRate;  // +0x50
    float fAttackInc;       // +0x54
    float fDecayInc;        // +0x58
    float fSustainInc;      // +0x5c
    float fReleaseInc;      // +0x60
    uint16 uEnvStage;       // +0x64
    uint8 pad66[0x02];
    uint32 uAttackSamples;  // +0x68
    uint32 uDecaySamples;   // +0x6c
    uint32 uSustainSamples; // +0x70
    uint32 uReleaseSamples; // +0x74
    uint32 uEnvCount;       // +0x78
    float fEnvCur;          // +0x7c
    void* pExecFn;          // +0x80
    void* pWaveTable;       // +0x84
    float* pPinkRows;       // +0x88
    StaticParams params;    // +0x8c..0xc3
    BiquadFilter aFilters[3]; // +0xc4..0x12f
    ToneParams* pParams;    // +0x130
    SourceCtx* pCtx;        // +0x134
    float fGainStep;        // +0x138
    float fGainInc;         // +0x13c
    float fGainTarget;      // +0x140
    float fGainCur;         // +0x144
    uint32 uGainCount;      // +0x148
    uint32 uGainRampLen;    // +0x14c

    int Init(Allocator* in_pAlloc, SourceCtx* in_pCtx, FormatInfo* io_pFmt, ToneParams* in_pParams);
};

int CAkToneGen::Init(Allocator* in_pAlloc, SourceCtx* in_pCtx, FormatInfo* io_pFmt, ToneParams* in_pParams) {
    pCtx = in_pCtx;
    uSampleRate = io_pFmt->uSampleRate;
    float fNyquist = (float)uSampleRate * 0.5f;
    fMaxFreq = (fNyquist < 20000.0f) ? fNyquist : 20000.0f;

    pParams = in_pParams;
    in_pParams->Lock();
    for (int k = 0; k < 14; ++k) {
        ((uint32*)&params)[k] = in_pParams->aStaticParams[k];
    }
    in_pParams->Unlock();

    uint16 uLoops = pCtx->GetNumLoops();
    uLoopCount = uLoops;
    bFinite = (uLoops != 0) ? 1 : 0;
    uEnvStage = 0;
    uEnvCount = 0;

    float fInitEnv = 0.0f;
    if (params.eDurMode == 1) {
        uAttackSamples = (uint32)((float)uSampleRate * params.fAttackDur);
        uDecaySamples = (uint32)((float)uSampleRate * params.fDecayDur);
        uSustainSamples = (uint32)((float)uSampleRate * params.fSustainDur);
        uReleaseSamples = (uint32)((float)uSampleRate * params.fReleaseDur);
        uIterSamples = uAttackSamples + uDecaySamples + uSustainSamples + uReleaseSamples;

        if (uAttackSamples == 0) uAttackSamples = 1;
        fAttackInc = 1.0f / (float)uAttackSamples;

        float fSustLin = (float)pow(10.0, (double)(params.fSustainLevel * 0.05f));
        if (uDecaySamples == 0) uDecaySamples = 1;
        fDecayInc = (-1.0f / (float)uDecaySamples) * (1.0f - fSustLin);
        fSustainInc = 0.0f;

        if (uReleaseSamples == 0) uReleaseSamples = 1;
        fReleaseInc = (-1.0f / (float)uReleaseSamples) * fSustLin;
    } else {
        uDecaySamples = 0;
        if (uLoops == 1) {
            uAttackSamples = 240;
            uSustainSamples = (uint32)((float)uSampleRate * params.fFixDur);
            fAttackInc = 1.0f / 240.0f;
            uReleaseSamples = 240;
            fDecayInc = 0.0f;
            fSustainInc = 0.0f;
            fReleaseInc = -1.0f / (float)uReleaseSamples;
        } else {
            uAttackSamples = 0;
            uSustainSamples = (uint32)((float)uSampleRate * params.fFixDur);
            fAttackInc = 0.0f;
            fDecayInc = 0.0f;
            fSustainInc = 0.0f;
            fReleaseInc = 0.0f;
            fInitEnv = 1.0f;
            uReleaseSamples = 0;
        }
        uIterSamples = uAttackSamples + uSustainSamples + uReleaseSamples;
    }

    fEnvCur = fInitEnv;
    uTotalSamples = (int)(short)uLoops * uIterSamples;

    float fStep = 1.0f / ((float)uSampleRate * 0.05f);
    pParams->Lock();
    float fGainDb = pParams->fGainDb;
    pParams->Unlock();

    float fGainLin = (float)pow(10.0, (double)(fGainDb * 0.05f));
    fGainTarget = fGainLin;
    fGainCur = fGainLin;
    fGainStep = fStep;
    float fDiff = 0.0f;
    uGainCount = 0;
    uGainRampLen = (uint32)(fabsf(fDiff) / fStep);
    fGainInc = (fDiff > 0.0f) ? fStep : -fStep;

    if (params.eWaveType <= 3) {
        float fR = (float)rand() * (1.0f / 32767.0f);
        fStartFreq = fR * (params.fStartFreqMax - params.fStartFreqMin) + params.fStartFreqMin;
        if (params.bFreqSweep) {
            float fR2 = (float)rand() * (1.0f / 32767.0f);
            fStopFreq = fR2 * (params.fStopFreqMax - params.fStopFreqMin) + params.fStopFreqMin;
        }
    } else if (params.eWaveType == 5) {
        pPinkRows = (float*)in_pAlloc->Malloc(0x78);
        if (!pPinkRows) return 2;
        uPinkIdx = 0;
        uPinkMask = 0x3fffffff;
        uPinkSeed = 0x56ce;
        fPinkScale = 1.0f / 31.0f;
        for (int i = 0; i < 30; ++i) {
            pPinkRows[i] = 0.0f;
        }
        fPinkSum = 0.0f;
    }

    fOverSampleRate = (float)(uSampleRate * 4);
    for (int i = 0; i < 3; ++i) {
        aFilters[i].Reset();
        aFilters[i].SetLPF(18000.0f, fOverSampleRate);
    }

    switch (params.eWaveType) {
    case 0:
        pWaveTable = (void*)0x0110c8c0;
        if (params.bFreqSweep) {
            pExecFn = (params.eSweepType == 1) ? (void*)0x00a0f640 : (void*)0x00a0f320;
        } else {
            pExecFn = (void*)0x00a0f070;
        }
        break;
    case 1:
        pWaveTable = (void*)0x0110d0c0;
        if (!params.bFreqSweep) {
            pExecFn = (void*)0x00a0f9b0;
        } else {
            pExecFn = (params.eSweepType == 1) ? (void*)0x00a102a0 : (void*)0x00a0fde0;
        }
        break;
    case 2:
        pWaveTable = (void*)0x0110d8c0;
        if (!params.bFreqSweep) {
            pExecFn = (void*)0x00a0f9b0;
        } else {
            pExecFn = (params.eSweepType == 1) ? (void*)0x00a102a0 : (void*)0x00a0fde0;
        }
        break;
    case 3:
        pWaveTable = (void*)0x0110e0c0;
        if (!params.bFreqSweep) {
            pExecFn = (void*)0x00a0f9b0;
        } else {
            pExecFn = (params.eSweepType == 1) ? (void*)0x00a102a0 : (void*)0x00a0fde0;
        }
        break;
    case 4:
        pExecFn = (void*)0x00a107d0;
        break;
    case 5:
        pExecFn = (void*)0x00a10960;
        break;
    }

    return 1;
}
