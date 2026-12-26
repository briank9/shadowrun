// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Works out an angle from two sides with a short approximation.
// NAME: hkMath_atan2fApproximation
#include <math.h>

extern const double g_double_00feb010;   // 0.0935228168964386 (3fb7f11c80000000)
extern const double g_double_00feb018;   // 0.12107899785041809 (3fbeff0880000000)
extern const double g_double_00fc9b90;   // 1.1920928955078125e-07 (3e80000000000000)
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
        fx += g_double_00fc9b90;
        float a = fy / fx;
        result = a; result -= a * g_double_00feb018 * a;
        result = result - a * g_double_00feb010 * a * a;
    } else {
        fy += g_double_00fc9b90;
        float a = fx / fy;
        result = a; result -= a * g_double_00feb018 * a;
        result = result - a * g_double_00feb010 * a * a;
        result = (double)1.5707964f - result;
    }
    if (x < 0.0f) result = (double)3.1415927f - result;
    if (y < 0.0f) result = -result;
    return result;
}
