// STATUS: MATCH
// DOES: [Math] Returns the direction from a viewer to a point as a sideways angle in the world.
// NAME: gaia::ViewDirection::GetWorldYaw
#include <math.h>
extern const float g_fZero;     // 0xf1b18c
extern const float g_fEps;      // 0xf1b174

inline float AbsF(float f) { unsigned i = *(unsigned*)&f & 0x7fffffff; return *(float*)&i; }

struct Angle {
    int pad_0;
    float angle;        // +0x4
    char pad_8[0x15];
    bool cached;        // +0x1d
    char pad_1e[0x6c - 0x1e];
    float y;            // +0x6c
    float pad_70;
    float x;            // +0x74
    float Get();
};

// FUNCTION: 005f8fc0
float Angle::Get() {
    if (!cached) {
        angle = g_fZero;
        if (!(AbsF(y - g_fZero) <= g_fEps && AbsF(x - g_fZero) <= g_fEps))
            angle = atan2f(y, x);
        cached = true;
    }
    return angle;
}
