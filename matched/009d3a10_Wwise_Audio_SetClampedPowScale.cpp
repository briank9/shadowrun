// STATUS: 22.8% SSE2 clamp + x87 pow(2.0, v/1200) scale helper; schedule differs
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE2
#include <math.h>
struct Inner {
    char pad0[0x10];
    float f10;
    float f14;
    char pad18[8];
    float f20;
    unsigned char b24;
    unsigned char b25;
};
struct AudioNode {
    Inner* inner;
    int pad4;
    float f8;
    float fc;
    void SetClampedPowScale(float v);
};
// FUNCTION: 009d3a10
void AudioNode::SetClampedPowScale(float v) {
    if (inner->b24 || v != inner->f20) {
        if (v < -2400.0f) v = -2400.0f;
        else if (v > 2400.0f) v = 2400.0f;
        inner->f20 = v;
        inner->f10 = f8 / (float)pow(2.0, (double)(v * (1.0f / 1200.0f)));
        inner->f14 = inner->f10;
        inner->b25 = 1;
    }
    fc = inner->f10;
}
