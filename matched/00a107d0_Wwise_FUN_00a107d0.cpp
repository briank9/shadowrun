// FUNCTION: 00a107d0
// COMPILER: 1310
// FLAGS: /O2 /Gy /EHsc /arch:SSE

#include <math.h>

struct NoiseParams {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Lock();
    virtual void Unlock();
    unsigned char pad4[0x18];
    float fGainDb;
};

struct NoiseGen {
    unsigned char pad0[0xc];
    unsigned int uTotalProcessed;
    unsigned int uSamplePos;
    unsigned int pad14;
    unsigned int uTotalLen;
    unsigned char pad1c[0x2c];
    unsigned int uSeed;
    unsigned char pad4c[0x8];
    float fEnvSlope[4];
    unsigned short uEnvStage;
    unsigned short pad66;
    unsigned int uEnvLen[4];
    unsigned int uEnvCount;
    float fEnvVal;
    unsigned char pad80[0xb0];
    NoiseParams* pParams;
    unsigned int pad134;
    float fGainInc;
    float fGainDelta;
    float fTargetGain;
    float fCurGain;
    unsigned int uRampStep;
    unsigned int uRampLen;

    __forceinline float TickEnv() {
        if (uEnvCount >= uEnvLen[uEnvStage]) {
            uEnvCount = 0;
            uEnvStage++;
        }
        fEnvVal += fEnvSlope[uEnvStage];
        uEnvCount++;
        return fEnvVal;
    }

    __forceinline float TickGain() {
        if (uRampStep >= uRampLen) {
            fCurGain = fTargetGain;
        } else {
            uRampStep++;
            fCurGain += fGainDelta;
        }
        return fCurGain;
    }

    void Process(float* outBuf, unsigned int uNumFrames);
};

void NoiseGen::Process(float* outBuf, unsigned int uNumFrames) {
    NoiseParams* p = pParams;
    p->Lock();
    float gainDb = p->fGainDb;
    p->Unlock();

    float target = (float)pow(10.0, (double)(gainDb * 0.05f));
    fTargetGain = target;
    float diff = target - fCurGain;
    uRampStep = 0;
    uRampLen = (unsigned int)(fabs(diff) / fGainInc);
    fGainDelta = (diff > 0.0f) ? fGainInc : -fGainInc;

    if (uNumFrames != 0) {
        unsigned int n = uNumFrames;
        do {
            uSeed = uSeed * 0xbb38435 + 0x3619636b;
            float s = (float)(int)uSeed * 4.656612873077393e-10f;
            float env = TickEnv();
            s *= env;
            float g = TickGain();
            *outBuf++ = s * g;

            if (++uSamplePos >= uTotalLen) {
                uSamplePos = 0;
                uEnvStage = 0;
                uEnvCount = 0;
            }
        } while (--n != 0);
    }

    uTotalProcessed += uNumFrames;
}
