// STATUS: MATCH
// ADDRESS: 0x009f6a10
// COMPILER: 1310
// FLAGS: /O2 /Gy
#include <math.h>
struct S_009f6a10 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Lock();
    virtual void Unlock();
    unsigned char pad[56];
    float val;
    float Wwise_FUN_009f6a10();
};
// FUNCTION: 0x009f6a10
float S_009f6a10::Wwise_FUN_009f6a10() {
    Lock();
    float v = val;
    Unlock();
    float r = (float)pow(10.0, (double)(v * 0.05f));
    return r;
}
