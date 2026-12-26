// STATUS: MATCH
// DOES: [Math] Returns an angle brought into the range from -pi to pi.
// NAME: Angle_WrapFloat
#include <math.h>
#pragma intrinsic(fmod)

// FUNCTION: 00bc1f70
float Math_ModFloat(float angle)
{
    const float pi = 3.14159265358979323846f;
    angle = fmodf(angle, 2.0f * pi);
    if (angle > pi)
        angle -= 2.0f * pi;
    else if (angle <= -pi)
        angle += 2.0f * pi;
    return angle;
}
