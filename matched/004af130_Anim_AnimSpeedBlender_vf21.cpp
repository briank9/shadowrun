// STATUS: 95.7% left: scale clamp works in xmm1 (original xmm0) and does not store the quotient to its slot before the test
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <math.h>

struct Type {
    bool IsAncestorOf(int type);
};
extern int g_animType;
extern const double g_epsilon;

struct Child {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual bool Advance(float t, int wrap);
    virtual float Phase();
    virtual void SetPhase(float t, bool sync);
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3();
    virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7();
    virtual void SetSpeed(float s);
    Type* type;
    float GetSpeed();
};
struct Slot {
    char pad[8];
    Child* child;
    char padC[0xc];
    float weight;
};

namespace Anim {
struct AnimSpeedBlender {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24();
    virtual int Pick(float t, float* rate);
    int pad4;
    Slot* items[6];
    int count;
    char pad24[8];
    bool fast;
    char pad2d[7];
    float speed;
    char pad38[0x14];
    bool dirty;
    int active;
    bool vf21(float t, int wrap, bool skip);
};

#pragma float_control(precise, off, push)
__forceinline float Clamp(float value, float minimum)
{
    return value < minimum ? minimum : value;
}
__forceinline float Max2(const float& a, const float& b) { return a > b ? a : b; }
__forceinline bool Less(float a, float b) { return b > a; }
__forceinline void Raise(float& a, float b) { if (b > a) a = b; }
#pragma float_control(pop)

// FUNCTION: 004af130
bool AnimSpeedBlender::vf21(float t, int wrap, bool skip)
{
    dirty = true;
    float rate = 0.0f;
    int idx = Pick(t, &rate);
    bool result = false;
    if (!skip) {
        float phase = 0.0f;
        if (idx >= 0) {
            Child* child = items[idx]->child;
            if (!child)
                return true;

            float& scale = phase; scale = 1.0f;
            if (child->type->IsAncestorOf(g_animType)) {
                float s = child->GetSpeed();
                if (s >= 0.0f)
                    rate = s;
            }
            if (!(fabsf(rate) <= g_epsilon)) scale = speed / rate;
            float current = scale; float minimum = !fast ? 0.01f : 0.25f; if (Less(current, minimum)) current = minimum; scale = current;

            child->SetSpeed(scale);
            result = child->Advance(scale * t, wrap);
            phase = child->Phase();
            if (phase > 1.0f)
                phase = fmodf(phase, 1.0f);
        }
        for (int i = 0; i < count; ++i) {
            Slot* s = items[i];
            if (idx != i && !(fabs(s->weight) <= g_epsilon))
                s->child->SetPhase(phase, true);
        }
        if (active < 0) {
            for (int i = 0; i < count; ++i) {
                Slot* s = items[i];
                if (fabs(s->weight) <= g_epsilon)
                    s->child->SetPhase(phase, true);
            }
        }
    }
    return result;
}
}
