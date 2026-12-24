// STATUS: MATCH
// DOES: [Math] Returns the axis of a rotation (quaternion).
// NAME: hkQuaternion::getAxis
#include <math.h>

struct Quat {
    float x, y, z, w;
    Quat& operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    void NormalizeHemisphere(Quat& out) const;
};

// FUNCTION: 0061c440
void Quat::NormalizeHemisphere(Quat& out) const
{
    out = *this;
    float len2 = out.x * out.x + out.y * out.y + out.z * out.z;
    float inv;
    if (len2 != 0.0f)
        inv = 1.0f / sqrtf(len2);
    else
        inv = 0.0f;
    out.x = out.x * inv;
    out.y = inv * out.y;
    out.z = out.z * inv;
    out.w = out.w * inv;
    if (w < 0.0f) {
        out.x = -out.x;
        out.y = -out.y;
        out.z = -out.z;
        out.w = -out.w;
    }
}
