// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// 009f6f10 Wwise::Filter_SetupProcessorByMode (2372B)
// v1: faithful reconstruction of mode switch, buffer allocs, filter/delay/ramp init

#include <math.h>
#include <string.h>

typedef unsigned int AkUInt32;
typedef unsigned char AkUInt8;
typedef int AKRESULT;

struct IAkPluginMemAlloc {
    virtual void* Malloc(size_t size) = 0;
};

struct AkFxParams {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void Lock();
    virtual void Unlock();
    float f1c;
    float f20;
    float f24;
    float f28;
    float f2c;
    float f30;
    float f34;
    float f38;
    float f3c;
};

struct AkAudioFormat {
    AkUInt32 uSampleRate;
    AkUInt8 uChannelMask;
};

struct OnePole {
    AkUInt32 sampleRate;
    float f04;
    float f08;
    float f0c;
    OnePole() : f04(0.0f), f08(0.0f), f0c(0.0f) {}
};

struct PrimeFilter {
    AkUInt32 a0, a4, a8, ac, a10, a14, a18, a1c;
    char pad20[0x1c];
    PrimeFilter() : a18(0), a1c(0), a0(0), a4(0), a8(0), ac(0), a10(0), a14(0) {}
    AKRESULT Init(IAkPluginMemAlloc* pAlloc, AkUInt32 sr);
};

struct DelayLine {
    AkUInt32 len;
    float* pBuf;
    float* pCur;
    float* pEnd;
    DelayLine() : pBuf(0), pCur(0), pEnd(0) {}
    AKRESULT Init(IAkPluginMemAlloc* pAlloc, AkUInt32 n) {
        if (n < 2) n = 1;
        len = n;
        pBuf = (float*)pAlloc->Malloc(n * sizeof(float));
        if (!pBuf) return 2;
        pEnd = pBuf + len;
        pCur = pBuf;
        memset(pBuf, 0, len * sizeof(float));
        return 1;
    }
};

struct Ramp {
    float step;
    float negStep;
    float cur;
    float target;
    AkUInt32 remaining;
    AkUInt32 total;
    void Init(float s, float initVal, float rampTime) {
        step = s;
        cur = initVal;
        target = initVal;
        remaining = 0;
        total = (AkUInt32)fabs(rampTime / s);
        negStep = (rampTime > 0.0f) ? s : -s;
    }
};

struct StateA {
    char pad[0x118];
    StateA();
    AKRESULT Init(IAkPluginMemAlloc* pAlloc, AkUInt32 sr, AkUInt32 blockSize);
    void BuildTable(float val);
};

struct StateB {
    char pad[0x218];
    StateB();
    AKRESULT Init(IAkPluginMemAlloc* pAlloc, AkUInt32 sr, AkUInt32 blockSize);
    void BuildTable(float val);
};

float DbToLin_009f68c0(AkFxParams* pParams);

inline void* operator new(size_t, void* p) { return p; }

struct ReverbFX {
    typedef void (*ProcFn)(ReverbFX*, void*);
    void* vtbl;
    AkFxParams* pParams;        // 0x04
    StateA* pStateA;            // 0x08
    StateB* pStateB;            // 0x0c
    OnePole* pLPF;              // 0x10
    AkUInt32 uSR;               // 0x14
    float f18;                  // 0x18
    float f1c;                  // 0x1c
    float f20;                  // 0x20
    DelayLine* pDelay2;         // 0x24
    DelayLine* pDelay1;         // 0x28
    PrimeFilter* pPrimes;       // 0x2c
    void* pScratch[16];         // 0x30
    float f70;                  // 0x70
    float f74;                  // 0x74
    ProcFn pProc;               // 0x78
    Ramp r0;                    // 0x7c
    Ramp r1;                    // 0x94
    Ramp r2;                    // 0xac
    Ramp r3;                    // 0xc4
    Ramp r4;                    // 0xdc
    Ramp r5;                    // 0xf4
    AkUInt32 uSampleRate;       // 0x10c
    AkUInt32 uNumChan;          // 0x110
    AkUInt32 uNumFilters;       // 0x114
    AkUInt32 f118;              // 0x118
    float f11c;                 // 0x11c
    AkUInt8 f120;               // 0x120

    static void Proc1(ReverbFX*, void*);
    static void Proc2(ReverbFX*, void*);
    static void Proc6(ReverbFX*, void*);
    static void Proc8(ReverbFX*, void*);

    AKRESULT Init(IAkPluginMemAlloc* pAlloc, void* pCtx, AkFxParams* pP, AkAudioFormat* pFmt);
};

// FUNCTION: 009f6f10
AKRESULT ReverbFX::Init(IAkPluginMemAlloc* pAlloc, void* pCtx, AkFxParams* pP, AkAudioFormat* pFmt)
{
    (void)pCtx;
    AkUInt32 mask = pFmt->uChannelMask & 0xf;
    uNumChan = mask;
    uSampleRate = pFmt->uSampleRate;

    AkUInt32 nIn;
    if (mask == 1) {
        nIn = 1;
    } else {
        if (mask != 2 && mask != 6 && mask != 8)
            return 2;
        nIn = 2;
    }

    switch (mask) {
    case 1:
        pProc = Proc1;
        break;
    case 2:
        pProc = Proc2;
        break;
    case 6:
        pProc = Proc6;
        uNumChan = 5;
        break;
    case 8:
        pProc = Proc8;
        uNumChan = 7;
        break;
    default:
        return 2;
    }

    AkUInt32 need = uNumChan + nIn + 1;
    AkUInt32 dbl = uNumChan * 2;
    if (dbl <= need) dbl = need;

    for (AkUInt32 i = 0; i < dbl; ++i) {
        void* p = pAlloc->Malloc(0x80);
        pScratch[i] = p;
        if (!p) return 2;
    }

    pParams = pP;
    pParams->Lock();
    float v30 = pParams->f30;
    pParams->Unlock();
    f70 = v30;

    if (nIn == 1) {
        void* raw = pAlloc->Malloc(sizeof(StateA));
        pStateA = raw ? new (raw) StateA() : 0;
        if (!pStateA) return 2;
        AKRESULT r = pStateA->Init(pAlloc, uSampleRate, 0x20);
        if (r != 1) return r;
        pStateA->BuildTable(f70);
    } else {
        void* raw = pAlloc->Malloc(sizeof(StateB));
        pStateB = raw ? new (raw) StateB() : 0;
        if (!pStateB) return 2;
        AKRESULT r = pStateB->Init(pAlloc, uSampleRate, 0x20);
        if (r != 1) return r;
        pStateB->BuildTable(f70);
    }

    uNumFilters = nIn * 2;
    pLPF = (OnePole*)pAlloc->Malloc(nIn * 0x20);
    if (!pLPF) return 2;

    pParams->Lock();
    float v34 = pParams->f34;
    pParams->Unlock();
    f74 = v34;

    for (AkUInt32 i = 0; i < uNumFilters; ++i) {
        OnePole* op = &pLPF[i];
        if (op) { op->f08 = 0.0f; op->f0c = 0.0f; op->f04 = 0.0f; }
        op->sampleRate = uSampleRate;
        float sr = (float)op->sampleRate;
        if (sr * 0.5f <= f74) {
            op->f08 = 1.0f;
            op->f0c = 0.0f;
        } else {
            float c = 1.0f - (f74 * 2.0f) / sr;
            op->f0c = c * c;
            op->f08 = 1.0f - op->f0c;
            op->f08 = (op->f08 + 1e-18f) - 1e-18f;
            op->f0c = (op->f0c + 1e-18f) - 1e-18f;
        }
    }

    uSR = uSampleRate;
    float sr = (float)uSR;
    f18 = 0.0f;
    f1c = 0.0f;
    f20 = 1.0f - 62.831856f / sr;

    pPrimes = (PrimeFilter*)pAlloc->Malloc(uNumChan * sizeof(PrimeFilter));
    if (!pPrimes) return 2;
    for (AkUInt32 i = 0; i < uNumChan; ++i) {
        PrimeFilter* pf = &pPrimes[i];
        if (pf) {
            pf->a18 = 0; pf->a1c = 0;
            pf->a0 = 0; pf->a4 = 0; pf->a8 = 0; pf->ac = 0; pf->a10 = 0;
        }
    }
    for (AkUInt32 i = 0; i < uNumChan; ++i) {
        AKRESULT r = pPrimes[i].Init(pAlloc, uSampleRate);
        if (r != 1) return r;
    }

    pDelay1 = (DelayLine*)pAlloc->Malloc(uNumChan * sizeof(DelayLine));
    if (!pDelay1) return 2;
    pParams->Lock();
    float d1 = pParams->f28;
    pParams->Unlock();
    AkUInt32 n1 = (AkUInt32)((float)uSampleRate * d1);
    for (AkUInt32 i = 0; i < uNumChan; ++i) {
        DelayLine* dl = &pDelay1[i];
        if (dl) { dl->pBuf = 0; dl->pCur = 0; dl->pEnd = 0; }
    }
    for (AkUInt32 i = 0; i < uNumChan; ++i) {
        AKRESULT r = pDelay1[i].Init(pAlloc, n1);
        if (r != 1) return r;
    }

    pDelay2 = (DelayLine*)pAlloc->Malloc(uNumChan * sizeof(DelayLine));
    if (!pDelay2) return 2;
    pParams->Lock();
    float d2 = pParams->f2c;
    pParams->Unlock();
    AkUInt32 n2 = (AkUInt32)((float)uSampleRate * d2);
    for (AkUInt32 i = 0; i < uNumChan; ++i) {
        DelayLine* dl = &pDelay2[i];
        if (dl) { dl->pBuf = 0; dl->pCur = 0; dl->pEnd = 0; }
    }
    for (AkUInt32 i = 0; i < uNumChan; ++i) {
        AKRESULT r = pDelay2[i].Init(pAlloc, n2);
        if (r != 1) return r;
    }

    f118 = 0;
    f11c = -1.0f;
    f120 = 0;

    pParams->Lock();
    float p3c = pParams->f3c;
    pParams->Unlock();
    r0.Init(0.003f, (float)pow(10.0, (double)(p3c * 0.05f)), 0.0f);

    pParams->Lock();
    float p1c = pParams->f1c;
    pParams->Unlock();
    r1.Init(0.3f, p1c, 0.0f);

    r2.Init(0.003f, DbToLin_009f68c0(pParams), 0.0f);

    pParams->Lock();
    float p20 = pParams->f20;
    pParams->Unlock();
    r3.Init(0.003f, (float)pow(10.0, (double)(p20 * 0.05f)), 0.0f);

    pParams->Lock();
    float p34 = pParams->f34;
    pParams->Unlock();
    r5.Init(625.0f, p34, 0.0f);

    if (nIn == 2) {
        pParams->Lock();
        float p38 = pParams->f38;
        pParams->Unlock();
        r4.Init(0.003f, p38, 0.0f);
    }

    return 1;
}
