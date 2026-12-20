// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE2
extern "C" double __cdecl pow(double, double);
extern "C" double __cdecl log2(double);
extern "C" float __cdecl fabsf(float);
extern "C" long __cdecl Math_RoundToInt64(float);

struct Ramp {
    float stepAbs;  // +0x00 (+0x34, +0x4c, +0x64)
    float inc;      // +0x04 (+0x38, +0x50, +0x68)
    float target;   // +0x08 (+0x3c, +0x54, +0x6c)
    float cur;      // +0x0c (+0x40, +0x58, +0x70)
    unsigned idx;   // +0x10 (+0x44, +0x5c, +0x74)
    unsigned count; // +0x14 (+0x48, +0x60, +0x78)

    __forceinline void SetTarget(float t) {
        target = t;
        float diff = t - cur;
        idx = 0;
        count = (unsigned)Math_RoundToInt64(fabsf(diff) / stepAbs);
        inc = (diff > 0.0f) ? stepAbs : (0.0f - stepAbs);
    }

    __forceinline float Tick() {
        if (idx < count) {
            ++idx;
            cur = inc + cur;
        } else {
            cur = target;
        }
        return cur;
    }
};

struct ParamObj {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void Lock();   // +0x14
    virtual void Unlock(); // +0x18

    char pad_04[0x20 - 0x04];
    float feedbackPct; // +0x20 (piVar2[8])
    float wetDryPct;   // +0x24 (piVar2[9])
    float gainDb;      // +0x28 (piVar2[10])
    unsigned char fbOn;// +0x2c (piVar2[11])
};

struct AudioBuf {
    float** channels;   // +0x00
    unsigned maxFrames; // +0x04
    unsigned validFrames; // +0x08
};

struct DelayFX {
    char pad_00[0x04];
    ParamObj* params;   // +0x04
    char pad_08[0x10 - 0x08];
    unsigned tailLen;   // +0x10
    float* ringStart;   // +0x14
    float* ringCur;     // +0x18
    float* ringEnd;     // +0x1c
    char pad_20[0x24 - 0x20];
    unsigned tailRem;   // +0x24
    float lastFb;       // +0x28
    char resetFlag;     // +0x2c
    char prevTail;      // +0x2d
    char pad_2e[0x34 - 0x2e];
    Ramp gain;          // +0x34
    Ramp wetDry;        // +0x4c
    Ramp feedback;      // +0x64

    unsigned Execute5Ch(AudioBuf* buf, char endOfInput);
};

// FUNCTION: 009df4e0
unsigned DelayFX::Execute5Ch(AudioBuf* buf, char endOfInput) {
    ParamObj* p = params;
    p->Lock();
    unsigned char fbOn = p->fbOn;
    p->Unlock();

    p = params;
    p->Lock();
    float gainDb = p->gainDb;
    p->Unlock();

    float targetGain = (float)pow(10.0, gainDb * 0.05f);
    gain.SetTarget(targetGain);

    p = params;
    p->Lock();
    float wetPct = p->wetDryPct;
    p->Unlock();
    wetDry.SetTarget(wetPct);

    float targetFb = 0.0f;
    if (fbOn != 0) {
        p = params;
        p->Lock();
        targetFb = p->feedbackPct;
        p->Unlock();
        targetFb *= 0.01f;
    }
    feedback.SetTarget(targetFb);

    float** ch = buf->channels;
    unsigned maxFrames = buf->maxFrames;
    float* ch0 = ch[0];
    float* ch1 = ch[1];
    float* ch2 = ch[2];
    float* ch3 = ch[3];
    float* ch4 = ch[4];
    float* ch5 = ch[5];

    unsigned frames = buf->validFrames;
    if (frames != 0) {
        unsigned rem = frames;
        do {
            float g = gain.Tick();
            float w = wetDry.Tick();
            float fb = feedback.Tick();
            float dry = (100.0f - w) * 0.01f;
            float wet = 1.0f - dry;

            float x, d;

            x = *ch0;
            d = *ringCur;
            *ch0 = (d * wet + x * dry) * g;
            *ringCur = d * fb + x;
            ++ringCur;

            d = *ringCur;
            x = *ch1;
            *ch1 = (d * wet + x * dry) * g;
            *ringCur = d * fb + x;
            ++ringCur;

            d = *ringCur;
            x = *ch2;
            *ch2 = (d * wet + x * dry) * g;
            *ringCur = d * fb + x;
            ++ringCur;

            d = *ringCur;
            x = *ch4;
            *ch4 = (d * wet + x * dry) * g;
            *ringCur = d * fb + x;
            ++ringCur;

            ++ch0;
            ++ch1;
            ++ch2;
            ++ch4;

            d = *ringCur;
            x = *ch5;
            *ch5 = (d * wet + x * dry) * g;
            *ringCur = d * fb + x;
            ++ringCur;
            ++ch5;

            if (ringCur == ringEnd) {
                ringCur = ringStart;
            }
            --rem;
        } while (rem != 0);
    }

    unsigned outFrames = frames;
    unsigned ret = 0x2d;

    if (endOfInput != 0) {
        params->Lock();
        float fb = params->feedbackPct;
        params->Unlock();
        fb *= 0.01f;

        if (fbOn == 0 || fb == 0.0f) {
            if (resetFlag == 1 || prevTail == 0) {
                tailRem = tailLen;
                resetFlag = 0;
            }
            unsigned n = maxFrames - outFrames;
            if (tailRem < n) {
                n = tailRem;
            }
            outFrames += n;
            while (n != 0) {
                float g = gain.Tick();
                float w = wetDry.Tick();
                feedback.Tick();
                float wet = 1.0f - (100.0f - w) * 0.01f;

                *ch0++ = (*ringCur++) * wet * g;
                *ch1++ = (*ringCur++) * wet * g;
                *ch2++ = (*ringCur++) * wet * g;
                *ch3++ = 0.0f;
                *ch4++ = (*ringCur++) * wet * g;
                *ch5++ = (*ringCur++) * wet * g;

                --tailRem;
                if (ringCur == ringEnd) {
                    ringCur = ringStart;
                }
                --n;
            }
        } else {
            if (fb != lastFb || prevTail == 0) {
                double l = log2((double)fb);
                tailRem = (unsigned)Math_RoundToInt64(l);
                lastFb = fb;
            }
            unsigned n = maxFrames - outFrames;
            if (tailRem < n) {
                n = tailRem;
            }
            outFrames += n;
            while (n != 0) {
                float g = gain.Tick();
                float w = wetDry.Tick();
                float fbk = feedback.Tick();
                float wet = 1.0f - (100.0f - w) * 0.01f;

                float d;
                d = *ringCur;
                *ch0++ = d * wet * g;
                *ringCur++ = d * fbk;

                d = *ringCur;
                *ch1++ = d * wet * g;
                *ringCur++ = d * fbk;

                d = *ringCur;
                *ch2++ = d * wet * g;
                *ringCur++ = d * fbk;

                *ch3++ = 0.0f;

                d = *ringCur;
                *ch4++ = d * wet * g;
                *ringCur++ = d * fbk;

                d = *ringCur;
                *ch5++ = d * wet * g;
                *ringCur++ = d * fbk;

                --tailRem;
                if (ringCur == ringEnd) {
                    ringCur = ringStart;
                }
                --n;
            }
        }

        if (tailRem == 0) {
            ret = 0x11;
        }
    }

    buf->validFrames = outFrames;
    prevTail = endOfInput;
    return ret;
}
