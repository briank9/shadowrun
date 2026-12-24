// STATUS: MATCH
// DOES: [Rendering] Returns how strong a change of brightness and colours is at a moment, from its curve or falling evenly.
// NAME: Elemental::TonemapEvent::GetStrength
#include <string.h>

struct Curve {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual float Evaluate(float*);
};
struct Ease {
    char reserved[0x40];
    Curve* curve;
    float EvaluateOrInvert(float);
};

// FUNCTION: 00569560
float Ease::EvaluateOrInvert(float x) {
    if (curve) {
        float args[16];
        memset(args, 0, sizeof(args));
        args[0] = x;
        x = curve->Evaluate(args);
    } else {
        x = 1.0f - x;
    }
    return x;
}
