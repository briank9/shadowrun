// STATUS: PARTIAL (6.2%, new from NOFILE)
// FUNCTION: 0x009e1980
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

#include <math.h>

extern "C" {
void Filter_ProcessBlocksA();
void Filter_ProcessBlocksB();
void Math_TransformBlockFloat();
void Geom_ComputeContactPoints();
void Obj_ZeroLargeState();
void Ctor_ZeroObjectFields();
int Table_InitPrimeBuckets(void* a, unsigned int b, int c);
int Table_InitPrimeBucketsB(void* a, unsigned int b, int c);
void Curve_BuildPowTable(float f);
void Class_BuildPowerCurveTable(float f);
int Table_BuildPrimeIndexes(void* a, unsigned int b);
}

struct Alloc {
    void* (__cdecl *alloc)(unsigned int sz);
};

struct Params {
    void** vtbl;
    unsigned char pad4[0x20];
    float delayScale1;  // +0x24
    float delayScale2;  // +0x28
    float f2c;          // +0x2c
    float f30;          // +0x30
    float f34;          // +0x34
    float f38;          // +0x38
    void Lock() { ((void (*)(Params*))vtbl[5])(this); }
    void Unlock() { ((void (*)(Params*))vtbl[6])(this); }
    float GetGain1();
    float GetGain2();
};

struct Filter4 {
    unsigned int sr;
    float s0, s1, s2;
};

struct DelayLine {
    unsigned int len;
    unsigned int* buf;
    unsigned int* cur;
    unsigned int* end;
};

struct CombFilter {
    int f0, f4, f8, fc, f10, f14, f18, f1c;
    unsigned char pad20[0x1c];
};

struct Ramp {
    float cur;
    float stepUp;
    float stepDown;
    float target;
    int delta;
    int count;
};

struct FormatInfo {
    unsigned int sampleRate;
    unsigned char chanMask;
};

struct Codec9e {
    void* vtbl;
    Params* params;           // +0x04
    void* stateA;             // +0x08
    void* stateB;             // +0x0c
    Filter4* filters;         // +0x10
    unsigned int dcRate;      // +0x14
    float dcX;                // +0x18
    float dcY;                // +0x1c
    float dcCoeff;            // +0x20
    DelayLine* delaysB;       // +0x24
    DelayLine* delaysA;       // +0x28
    CombFilter* combs;        // +0x2c
    void* chBufs[10];         // +0x30
    float f58;                // +0x58
    float f5c;                // +0x5c
    void (*procFn)();         // +0x60
    Ramp ramp0;               // +0x64
    Ramp ramp1;               // +0x7c
    Ramp ramp2;               // +0x94
    Ramp ramp3;               // +0xac
    Ramp ramp4;               // +0xc4
    unsigned int sampleRate;  // +0xdc
    unsigned int numCombs;    // +0xe0
    unsigned int numFilters;  // +0xe4
    int fe8;                  // +0xe8
    float fec;                // +0xec
    unsigned char ff0;        // +0xf0

    int SetupChannels(Alloc* pAlloc, void* p2, Params* pParams, FormatInfo* pFmt);
};

int Codec9e::SetupChannels(Alloc* pAlloc, void* p2, Params* pParams, FormatInfo* pFmt) {
    unsigned int mask = pFmt->chanMask & 0xf;
    numCombs = mask;
    sampleRate = pFmt->sampleRate;
    unsigned int nCh = 1;
    if (mask != 1) {
        if (mask != 2 && mask != 6 && mask != 8) return 2;
        nCh = 2;
    }
    switch (mask) {
    case 1: procFn = Filter_ProcessBlocksA; break;
    case 2: procFn = Filter_ProcessBlocksB; break;
    case 6: procFn = Math_TransformBlockFloat; numCombs = 5; break;
    case 8: procFn = Geom_ComputeContactPoints; numCombs = 7; break;
    default: return 2;
    }
    unsigned int totalBufs = numCombs + nCh;
    for (unsigned int i = 0; i < totalBufs; ++i) {
        chBufs[i] = pAlloc->alloc(0x80);
        if (!chBufs[i]) return 2;
    }
    params = pParams;
    pParams->Lock();
    f58 = pParams->f2c;
    pParams->Unlock();

    if (nCh == 1) {
        void* p = pAlloc->alloc(0x118);
        if (p) Obj_ZeroLargeState();
        stateA = p;
        if (!p) return 2;
        int r = Table_InitPrimeBuckets(pAlloc, sampleRate, 0x20);
        if (r != 1) return r;
        Curve_BuildPowTable(f58);
    } else {
        void* p = pAlloc->alloc(0x218);
        if (p) Ctor_ZeroObjectFields();
        stateB = p;
        if (!p) return 2;
        int r = Table_InitPrimeBucketsB(pAlloc, sampleRate, 0x20);
        if (r != 1) return r;
        Class_BuildPowerCurveTable(f58);
    }

    numFilters = nCh * 2;
    filters = (Filter4*)pAlloc->alloc(nCh << 5);
    if (!filters) return 2;

    params->Lock();
    f5c = params->f30;
    params->Unlock();
    for (unsigned int i = 0; i < numFilters; ++i) {
        Filter4* fl = &filters[i];
        fl->s1 = 0.0f; fl->s2 = 0.0f; fl->s0 = 0.0f;
        fl->sr = sampleRate;
        float fsr = (float)(int)fl->sr;
        if ((int)fl->sr < 0) fsr += 4294967296.0f;
        if (fsr * 0.5f <= f5c) {
            fl->s1 = 1.0f;
            fl->s2 = 0.0f;
        } else {
            float c = 1.0f - (f5c * 2.0f) / fsr;
            c = c * c;
            fl->s2 = c;
            float g = 1.0f - c;
            fl->s1 = (g + 1e-18f) - 1e-18f;
            fl->s2 = (fl->s2 + 1e-18f) - 1e-18f;
        }
    }

    dcRate = sampleRate;
    float fdc = (float)(int)dcRate;
    if ((int)sampleRate < 0) fdc += 4294967296.0f;
    dcX = 0.0f; dcY = 0.0f;
    dcCoeff = 1.0f - 62.831856f / fdc;

    combs = (CombFilter*)pAlloc->alloc(numCombs * 0x3c);
    if (!combs) return 2;
    for (unsigned int i = 0; i < numCombs; ++i) {
        CombFilter* cb = &combs[i];
        cb->f18 = 0; cb->f1c = 0;
        cb->f0 = 0; cb->f4 = 0; cb->f8 = 0; cb->fc = 0; cb->f10 = 0;
    }
    for (unsigned int i = 0; i < numCombs; ++i) {
        int r = Table_BuildPrimeIndexes(pAlloc, sampleRate);
        if (r != 1) return r;
    }

    delaysA = (DelayLine*)pAlloc->alloc(numCombs << 4);
    if (!delaysA) return 2;
    params->Lock();
    float ds1 = params->delayScale1;
    params->Unlock();
    unsigned int dlen1 = (unsigned int)((float)sampleRate * ds1);
    for (unsigned int i = 0; i < numCombs; ++i) {
        DelayLine* dl = &delaysA[i];
        dl->buf = 0; dl->cur = 0; dl->end = 0;
    }
    for (unsigned int i = 0; i < numCombs; ++i) {
        DelayLine* dl = &delaysA[i];
        unsigned int n = (dlen1 < 2) ? 1 : dlen1;
        dl->len = n;
        dl->buf = (unsigned int*)pAlloc->alloc(n << 2);
        if (!dl->buf) return 2;
        dl->end = dl->buf + n;
        dl->cur = dl->buf;
        for (unsigned int j = 0; j < n; ++j) dl->buf[j] = 0;
    }

    delaysB = (DelayLine*)pAlloc->alloc(numCombs << 4);
    if (!delaysB) return 2;
    params->Lock();
    float ds2 = params->delayScale2;
    params->Unlock();
    unsigned int dlen2 = (unsigned int)((float)sampleRate * ds2);
    for (unsigned int i = 0; i < numCombs; ++i) {
        DelayLine* dl = &delaysB[i];
        dl->buf = 0; dl->cur = 0; dl->end = 0;
    }
    for (unsigned int i = 0; i < numCombs; ++i) {
        DelayLine* dl = &delaysB[i];
        unsigned int n = (dlen2 < 2) ? 1 : dlen2;
        dl->len = n;
        dl->buf = (unsigned int*)pAlloc->alloc(n << 2);
        if (!dl->buf) return 2;
        dl->end = dl->buf + n;
        dl->cur = dl->buf;
        for (unsigned int j = 0; j < n; ++j) dl->buf[j] = 0;
    }

    fe8 = 0;
    fec = -1.0f;
    ff0 = 0;
    params->Lock();
    float g0 = params->f38;
    params->Unlock();
    float lv0 = (float)pow(10.0, g0 * 0.05);
    ramp0.target = lv0; ramp0.cur = lv0; ramp0.stepUp = 0.003f; ramp0.stepDown = -0.003f; ramp0.delta = 0; ramp0.count = 0;
    float lv1 = params->GetGain1();
    ramp1.target = lv1; ramp1.cur = lv1; ramp1.stepUp = 0.003f; ramp1.stepDown = -0.003f; ramp1.delta = 0; ramp1.count = 0;
    float lv2 = params->GetGain2();
    ramp2.target = lv2; ramp2.cur = lv2; ramp2.stepUp = 0.003f; ramp2.stepDown = -0.003f; ramp2.delta = 0; ramp2.count = 0;
    params->Lock();
    float f4 = params->f30;
    params->Unlock();
    ramp4.target = f4; ramp4.cur = f4; ramp4.stepUp = 625.0f; ramp4.stepDown = -625.0f; ramp4.delta = 0; ramp4.count = 0;
    if (nCh == 2) {
        params->Lock();
        float f3 = params->f34;
        params->Unlock();
        ramp3.target = f3; ramp3.cur = f3; ramp3.stepUp = 0.003f; ramp3.stepDown = -0.003f; ramp3.delta = 0; ramp3.count = 0;
    }
    return 1;
}
