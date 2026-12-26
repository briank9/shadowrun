// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x00a0df20
// STATUS: MATCH
// DOES: [Audio] Returns the volume of the tone generator, converted from decibels to a factor, read under the lock.
// NAME: Wwise::ToneParams_GetGain

#include <math.h>

struct Obj {
    unsigned char pad[0x18];
    float val;
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void Lock();
    virtual void Unlock();
    float GetGain() {
        Lock();
        float v = val;
        Unlock();
        return powf(10.0f, v * 0.05f);
    }
};

float (Obj::*g_keep)() = &Obj::GetGain;
