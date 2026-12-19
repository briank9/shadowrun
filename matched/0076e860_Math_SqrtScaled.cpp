// STATUS: 5.2% x87/SSE2 mixed dx/dy/dz sq sum + _CIsqrt
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" float __cdecl _CIsqrt(float x);
#include <math.h>
struct Obj {
    char pad0[0x10];
    float x1, y1, z1, w1;
    float x2, y2, z2, w2;
    char pad30[0x40];
    float scale;
    float __thiscall sqrtScaled();
};
// FUNCTION: 0076e860
float __thiscall Obj::sqrtScaled() {
    float dx = (float)((double)x2 - (double)x1);
    float dy = (float)((double)y2 - (double)y1);
    float dz = (float)((double)z2 - (double)z1);
    double s = (double)dx * (double)dx + (double)dy * (double)dy + (double)dz * (double)dz;
    return (float)sqrt((double)(float)s) * scale;
}
