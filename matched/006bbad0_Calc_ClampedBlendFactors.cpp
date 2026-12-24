// STATUS: MATCH
// DOES: [Effects] Works out how strongly the two motors of the controller vibrate at this moment of a shock.
// NAME: PixelStorm::Feedback::GetRumble
#include <math.h>
#pragma intrinsic(fabs)

struct BlendInput {
    float t, y, value;
};
struct Curve {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual float Sample(const BlendInput&);
};
struct Feedback {
    char pad[0x40];
    Curve* curveA;
    Curve* curveB;
};
struct HandleEntry {
    Feedback* obj;
    unsigned tag;
};
extern HandleEntry g_HandleTable[];
extern float g_epsilon;
float Wrap_GetScaledValue();

struct Handle {
    unsigned h;
    __forceinline Feedback* Resolve() const {
        volatile HandleEntry* p = &g_HandleTable[h & 0xffff];
        Feedback* obj = p->obj;
        unsigned tag = p->tag;
        volatile HandleEntry entry;
        entry.obj = obj;
        unsigned value = h;
        entry.tag = tag;
        unsigned __int64 a = entry.tag;
        unsigned __int64 b = value;
        return a == b ? entry.obj : 0;
    }
};

struct Blend {
    char pad[0x3c];
    float timeA, timeB, weightA, weightB;
    char pad4c[0x88 - 0x4c];
    float scale;
    char pad8c[0xd0 - 0x8c];
    Handle feedback;
    bool Calc_ClampedBlendFactors(BlendInput&, float, float, float&, float&);
};

static float Clamp(float v) {
    if (v < 0.0f)
        return 0.0f;
    if (v > 1.0f)
        return 1.0f;
    return v;
}

// FUNCTION: 006bbad0
bool Blend::Calc_ClampedBlendFactors(BlendInput& input, float time, float amount, float& a, float& b) {
    Feedback* obj = feedback.Resolve();
    if (!obj)
        return false;
    bool finished = true;
    if (!(fabsf(timeA) <= g_epsilon)) {
        float t = (float)((double)time / timeA);
        if (t <= 1.0f) {
            finished = false;
            if (amount != 0.0f) {
                input.t = t;
                input.value = Wrap_GetScaledValue();
                a = obj->curveA->Sample(input);
                a = (float)((double)scale * weightA * amount * a);
                a = Clamp(a);
            }
        }
    }
    if (!(fabsf(timeB) <= g_epsilon)) {
        float t = (float)((double)time / timeB);
        if (t <= 1.0f) {
            finished = false;
            if (amount != 0.0f) {
                input.t = t;
                input.value = Wrap_GetScaledValue();
                b = obj->curveB->Sample(input);
                b = (float)((double)scale * weightB * amount * b);
                b = Clamp(b);
            }
        }
    }
    return !finished;
}
