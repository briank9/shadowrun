// STATUS: MATCH
// DOES: [Animation] Moves a speed blender with limits on, including a change between two animations.
// NAME: Anim::AnimLimitedSpeedBlender::Advance
#include <math.h>

namespace Anim {
struct Clip {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual bool Advance(float t, int wrap);
    virtual float GetPhase();
    virtual void SetPhase(float phase, int sync);
    virtual void v16(); virtual void v17();
    virtual float GetLength();
};
struct Slot {
    char pad[8];
    Clip* clip;
    char padC[12];
    float weight;
    Clip* GetCurrentItem();
};
Slot* AsLimitedSlot(Slot*);

struct AnimLimitedSpeedBlender : Clip {
    virtual void v19(); virtual void v20();
    virtual bool vf21(float t, int wrap, bool skip);
    virtual void v22();
    virtual void v23(); virtual void v24();
    virtual int Pick(float t, float* rate);

    int pad4;
    Slot* items[6];
    int count;
    char pad24[0x10];
    float speed;
    char pad38[0x14];
    bool dirty;
    int active;
    char pad54[8];
    int target;
    int mode;
    char pad64[0x1c];
    float start;
    float threshold;

    bool ComputeWrappedFraction(float from, float* out);
    void UpdateStateMachine(float t);
};

// FUNCTION: 004acfa0
bool AnimLimitedSpeedBlender::vf21(float t, int wrap, bool skip)
{
    dirty = true;
    if (skip) return false;

    start = GetPhase();
    float rate = 0.0f;
    int idx = Pick(t, &rate);
    float scale = 1.0f;
    if (!(fabsf(rate) <= 9.999999747378752e-05)) {
        scale = speed / rate;
        if (scale < 0.25f) scale = 0.25f;
    }
    Clip* current = items[active]->clip;
    float remainder = 0.0f;
    if (mode == 0 || mode == 2) {
        Clip* clip = items[idx]->clip;
        clip->Advance(scale * t, 1);
        float phase = clip->GetPhase();
        for (int i = 0; i < count; ++i) {
            Slot* s = items[i];
            if (idx != i && !(fabsf(s->weight) <= 9.999999747378752e-05))
                s->clip->SetPhase(phase, 1);
        }
    } else if (mode == 1) {
        current->Advance(scale * t, 1);
        if (ComputeWrappedFraction(threshold, &remainder)) {
            mode = 3;
            UpdateStateMachine(remainder);
        }
    } else if (mode == 3) {
        t *= scale;
        current->Advance(t, 1);
        Slot*& s = items[target];
        Clip* next = AsLimitedSlot(s)->GetCurrentItem();
        next->Advance(t, 0);
        if (next->GetPhase() >= threshold) {
            remainder = (next->GetPhase() - threshold) * next->GetLength();
            mode = 4;
            UpdateStateMachine(remainder);
        }
    } else if (mode == 4) {
        Slot*& s = items[target];
        Clip* next = AsLimitedSlot(s)->GetCurrentItem();
        next->Advance(scale * t, 0);
        if (next->GetPhase() >= threshold) {
            remainder = (next->GetPhase() - threshold) * next->GetLength();
            mode = 5;
            UpdateStateMachine(remainder);
        }
    } else if (mode == 5) {
        Slot*& s = items[target];
        Slot* dest = AsLimitedSlot(s);
        Clip* clip = dest->clip;
        Clip* next = dest->GetCurrentItem();
        t *= scale;
        clip->Advance(t, 1);
        next->Advance(t, 0);
        if (next->GetPhase() >= threshold) {
            active = target;
            mode = 0;
            dest->weight = 1.0f;
        }
    }
    return false;
}
}
