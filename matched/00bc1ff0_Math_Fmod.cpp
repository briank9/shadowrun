// STATUS: MATCH
// DOES: [Math] Brings an angle object into the range from -pi to pi.
// NAME: Angle_Normalize
#include <math.h>

struct Angle {
    float value;
    Angle& Normalize();
};

// FUNCTION: 00bc1ff0
Angle& Angle::Normalize() {
    const float pi = 3.14159265f;
    const float period = 2.0f * pi;
    volatile float result = (float)fmod((double)value, (double)period);
    value = result;
    if (value > pi)
        value -= period;
    else if (value < -pi)
        value += period;
    return *this;
}
