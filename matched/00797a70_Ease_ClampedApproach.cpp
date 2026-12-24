// STATUS: MATCH
// DOES: [Input] Speeds up turning while the stick is held to the side; starts again from zero when the stick is let go or changes direction.
// NAME: sr::ControlsManager::GetStickAcceleration
#include <math.h>
#pragma intrinsic(fabs)

extern const float kEaseEps;   // 0xf1b174

struct Curve {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual float Eval(float t);
};

struct Ease {
    char pad_0[0xa8];
    Curve* curve;
    char pad_ac[0xdc - 0xac];
    float rate;
    float ClampedApproach(float x, float* vel, float* dir, float maxVel, float scale, float threshold);
};

// FUNCTION: 00797a70
float Ease::ClampedApproach(float x, float* vel, float* dir, float maxVel, float scale, float threshold)
{
    float ax = fabsf(x);
    float s;
    if (x < -kEaseEps)
        s = -1.0f;
    else if (x > kEaseEps)
        s = 1.0f;
    else
        s = 0.0f;
    if (ax >= threshold) {
        if (s != *dir) {
            *vel = 0.0f;
            *dir = 0.0f;
        }
        if (*dir == 0.0f) {
            *dir = s;
        } else {
            *vel = rate + *vel;
            if (*vel > maxVel)
                *vel = maxVel;
        }
    } else {
        *vel = 0.0f;
        *dir = 0.0f;
    }
    float t = *vel / maxVel;
    if (t < 0.0f)
        t = 0.0f;
    else if (t > 1.0f)
        t = 1.0f;
    return curve->Eval(t) * (scale - 1.0f) + 1.0f;
}
