// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
#include <math.h>

namespace hkMath {
    inline float fabs(float r) { return fabsf(r); }
}

// FUNCTION: 00b3f3d0
float Math_Atan2Approx(float y, float x)
{
    float fy = hkMath::fabs(y);
    float fx = hkMath::fabs(x);
    float result;
    if (fy <= fx) {
        fx += 1.192092896e-07;
        float a = fy / fx;
        result = a; result -= a * 0.121079 * a;
        result = result - a * 0.0935228 * a * a;
    } else {
        fy += 1.192092896e-07;
        float a = fx / fy;
        result = a; result -= a * 0.121079 * a;
        result = result - a * 0.0935228 * a * a;
        result = 1.570796327 - result;
    }
    if (x < 0.0f) result = 3.141592654 - result;
    if (y < 0.0f) result = -result;
    return result;
}
