// STATUS: MATCH
// DOES: [Input] Prepares the position of a stick: dead zone in the middle, response curve and square corners.
// NAME: sr::ControllerProfile::FilterStick
#include <math.h>

namespace sr {
extern const float g_epsilon;
struct ResponseCurve {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual float Evaluate(float value);
};

struct ControllerProfile {
    void vf13(float& x, float& y, bool square, ResponseCurve* curve, float& raw, float& adjusted);
};

inline void ApplyDeadZone(float& axis)
{
    if (axis < -0.15f)
        axis = (float)(axis + 0.15f) * (float)(1.0 / 0.85);
    else if (axis > 0.15f)
        axis = (float)(axis - 0.15f) * (float)(1.0 / 0.85);
    else
        axis = 0.0f;
}

inline float Clamp(float v, float lo, float hi)
{
    if (v < lo)
        v = lo;
    else if (v > hi)
        v = hi;
    return v;
}

inline float Remap(float v, float lo, float hi, float a, float b)
{
    float t = (Clamp(v, lo, hi) - lo) / (float)(hi - lo);
    return t * (float)(b - a) + a;
}

// FUNCTION: 0076b2a0
void ControllerProfile::vf13(float& x, float& y, bool square, ResponseCurve* curve, float& raw, float& adjusted)
{
    ApplyDeadZone(x);
    ApplyDeadZone(y);
    if (fabsf(x) <= g_epsilon && fabsf(y) <= g_epsilon) {
        x = y = 0.0f;
        raw = adjusted = 0.0f;
        return;
    }

    struct { float dy, dx; } d;
    float angle = atan2f(y, x);
    d.dx = cosf(angle);
    d.dy = sinf(angle);
    float ax = fabsf(d.dx);
    float ay = fabsf(d.dy);
    float mag = Clamp(sqrtf(y * y + x * x), 0.0f, 1.0f);
    mag = Remap(mag, 0.09f, 1.0f, 0.0f, 1.0f);
    raw = mag;
    if (curve)
        mag = curve->Evaluate(mag);
    adjusted = mag;
    x = mag * d.dx;
    y = mag * d.dy;
    if (square) {
        float scale = 1.0f / (ay > ax ? ay : ax);
        x *= scale;
        y *= scale;
    }
    x = Clamp(x, -1.0f, 1.0f);
    y = Clamp(y, -1.0f, 1.0f);
}
}
