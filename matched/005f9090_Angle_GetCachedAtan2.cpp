// STATUS: MATCH
// DOES: [Math] Returns the direction from a viewer to a point as an up and down angle in the world.
// NAME: gaia::ViewDirection::GetWorldPitch
#include <math.h>

extern const float g_zero;
extern const float g_eps;

inline float Abs(float v) { int i = *(int*)&v & 0x7fffffff; return *(float*)&i; }

struct Angle {
    float angle;        // 0x00
    int pad_04[3];
    float r;            // 0x10
    int pad_14[2];
    bool valid;         // 0x1c
    char pad_1d[2];
    bool rValid;        // 0x1f
    int pad_20[19];
    float x;            // 0x6c
    float y;            // 0x70
    float z;            // 0x74
    float Get();
};

// FUNCTION: 005f9090
float Angle::Get()
{
    if (!valid) {
        angle = g_zero;
        if (!rValid) {
            r = sqrtf(x * x + z * z);
            rValid = true;
        }
        float yy = y;
        if (!(Abs(yy - g_zero) <= g_eps && Abs(r - g_zero) <= g_eps))
            angle = -atan2f(yy, r);
        valid = true;
    }
    return angle;
}
