// STATUS: MATCH
// ADDRESS: 0x009de6e0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the output volume of the delay effect, converted from decibels to a factor, read under the lock.
// NAME: Wwise::DelayParams_GetOutputGain
#include <math.h>
struct S_009de6e0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Lock();
    virtual void Unlock();
    unsigned char pad[36];
    float val;
    float Wwise_FUN_009de6e0();
};
// FUNCTION: 0x009de6e0
float S_009de6e0::Wwise_FUN_009de6e0() {
    Lock();
    float v = val;
    Unlock();
    float r = (float)pow(10.0, (double)(v * 0.05f));
    return r;
}
