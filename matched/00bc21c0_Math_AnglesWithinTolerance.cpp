// STATUS: MATCH
// DOES: [Math] Returns 1 when two angles differ by no more than a limit, across the jump at pi too.
// NAME: Angle_AreWithinTolerance
#include <math.h>
#pragma intrinsic(fabs)

static inline float WrapAngle(float a)
{
    a = fmodf(a, 6.2831855f);
    if (a > 3.1415927f)
        a = (float)(a - (double)6.2831855f);
    else if (a <= -3.1415927f)
        a = (float)(a + (double)6.2831855f);
    return a;
}

// FUNCTION: 00bc21c0
bool Math_AnglesWithinTolerance(const float* pa, const float* pb, float tol)
{
    float a = WrapAngle(*pa);
    float b = WrapAngle(*pb);
    float d = fabsf(a - b);
    if (d <= tol || d - (double)6.2831855f + tol >= 0.0)
        return true;
    return false;
}
