// STATUS: MATCH
// DOES: [Math] Scales a quaternion to length 1; a zero quaternion stays zero.
#include <math.h>

struct Quat {
    float x, y, z, w;
    void Normalize();
};

// FUNCTION: 0061bd90
void Quat::Normalize()
{
    float len2 = x * x + y * y + z * z + w * w;
    float inv = 0.0f;
    if (len2 != 0.0f)
        inv = 1.0f / sqrtf(len2);
    x *= inv;
    y *= inv;
    z *= inv;
    w *= inv;
}
