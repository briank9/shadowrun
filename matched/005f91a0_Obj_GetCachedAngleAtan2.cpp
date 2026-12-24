// STATUS: MATCH
// DOES: [Math] Returns how far to the side a point lies, as seen by the viewer.
// NAME: gaia::ViewDirection::GetLocalYaw
#include <math.h>
extern const float g_fZero;     // 0xf1b18c
extern const float g_fEps;      // 0xf1b174

inline float AbsF(float f) { unsigned i = *(unsigned*)&f & 0x7fffffff; return *(float*)&i; }

struct Angle {
    char pad_0[0x18];
    float angle;        // +0x18
    char pad_1c[5];
    bool cached;        // +0x21
    char pad_22[0x78 - 0x22];
    float y;            // +0x78
    float pad_7c;
    float x;            // +0x80
    float Get();
};

// FUNCTION: 005f91a0
float Angle::Get() {
    if (!cached) {
        angle = g_fZero;
        if (!(AbsF(y - g_fZero) <= g_fEps && AbsF(x - g_fZero) <= g_fEps))
            angle = atan2f(y, x);
        cached = true;
    }
    return angle;
}
