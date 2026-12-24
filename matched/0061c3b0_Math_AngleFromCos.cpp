// STATUS: MATCH
// DOES: [Math] Returns the angle of a rotation (quaternion).
// NAME: hkQuaternion::getAngle
#include <math.h>

extern const float g_Pi;

inline float SafeAcos(float x)
{
    if (fabs(x) >= 1.0f) {
        float r;
        if (x > 0.0f) r = 0.0f;
        else r = g_Pi;
        return r;
    }
    return acosf(x);
}

struct Quat {
    float x, y, z, w;
    float GetAngle() const;
};

// FUNCTION: 0061c3b0
float Quat::GetAngle() const
{
    float c = (float)fabs(w);
    float a = SafeAcos(c);
    return a + a;
}
