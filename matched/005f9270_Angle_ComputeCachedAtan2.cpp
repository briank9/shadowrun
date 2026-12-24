// STATUS: MATCH
// DOES: [Math] Returns how far up or down a point lies, as seen by the viewer.
// NAME: gaia::ViewDirection::GetLocalPitch
#include <math.h>

extern const float g_zero;
extern const float g_epsilon;

inline float AbsF(float f)
{
    int i = *(int*)&f & 0x7fffffff;
    return *(float*)&i;
}

struct AngleObj {
    char pad_0[0x14];
    float angle;      // +0x14
    char pad_18[0x8];
    bool valid;       // +0x20
    char pad_21[0x57];
    float x;          // +0x78
    float y;          // +0x7c
    float z;          // +0x80

    float ComputeAngle();
};

// FUNCTION: 005f9270
float AngleObj::ComputeAngle()
{
    if (!valid) {
        angle = g_zero;
        float h = sqrtf(x * x + z * z);
        float v = y;
        if (!(AbsF(v - g_zero) <= g_epsilon) || !(AbsF(h - g_zero) <= g_epsilon))
            angle = -atan2f(v, h);
        valid = true;
    }
    return angle;
}
