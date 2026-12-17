// STATUS: MATCH
// ADDRESS: 0x00a0df20
// COMPILER: 1310
// FLAGS: /O2 /Gy
#include <math.h>
struct S_00a0df20 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Lock();
    virtual void Unlock();
    unsigned char pad[24];
    float val;
    float Wwise_FUN_00a0df20();
};
// FUNCTION: 0x00a0df20
float S_00a0df20::Wwise_FUN_00a0df20() {
    Lock();
    float v = val;
    Unlock();
    float r = (float)pow(10.0, (double)(v * 0.05f));
    return r;
}
