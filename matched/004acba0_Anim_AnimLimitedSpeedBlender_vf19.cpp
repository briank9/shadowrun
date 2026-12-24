// STATUS: MATCH
// DOES: [Animation] Picks the animation that fits the present movement speed, within the limits of the blender.
// NAME: Anim::AnimLimitedSpeedBlender::UpdateSpeed
#include <math.h>

namespace Anim {
struct TypeInfo { bool IsAncestorOf(int type); };
extern int g_proximityType;
struct Clip {
    void** vtable;
    TypeInfo* type;
};
struct ProximityBlender : Clip { float PickBest(); };
ProximityBlender* AsProximityBlender(Clip*);

struct Slot {
    char pad0[8];
    Clip* clip;
    float rate, lower, upper, weight;
};

struct AnimLimitedSpeedBlender : Clip {
    Slot* items[6];
    int count;
    char pad24[9];
    bool frozen;
    float* input;
    float speed, acceleration, a, b;
    char pad44[0xc];
    int active;
    float duration, elapsed;
    int target, mode;

    void UpdateTimedState(bool forward);
    int vf19(float timeStep, float* outRate);
};

// FUNCTION: 004acba0
int AnimLimitedSpeedBlender::vf19(float timeStep, float* outRate)
{
    const float& dt = timeStep;
    float rate = 0.0f;
    if (!frozen) {
        float v = *input;
        if (b > a) {
            if (v < a) v = a;
            else if (v > b) v = b;
        } else {
            if (v < b) v = b;
            else if (v > a) v = a;
        }
        if (dt < 0.0f) {
            active = -1;
            mode = 0;
            elapsed = 0.0f;
            target = -1;
            speed = v;
        } else if (speed < v) {
            speed += acceleration * dt;
            speed = speed > v ? v : speed;
        } else if (speed > v) {
            speed -= acceleration * dt;
            speed = speed < v ? v : speed;
        }
    }

    float current = speed;
    for (int i = 0; i < count; ++i)
        items[i]->weight = 0.0f;

    float best = -1.0f;
    int nearest = -1;
    for (int i = 0; i < count; ++i) {
        Slot* s = items[i];
        if (best < 0.0f || fabsf(s->rate - *input) < best) {
            best = fabsf(s->rate - *input);
            nearest = i;
        }
    }

    if (active < 0) {
        active = nearest;
        Slot* s = items[active];
        s->weight = 1.0f;
        rate = s->rate;
    }
    int selected;
    if (mode == 0 || mode == 1) {
        selected = active;
        if (b > a) {
            Slot* s = items[selected];
            rate = s->rate;
            s->weight = 1.0f;
            if (current > s->upper) {
                int next = active + 1;
                if (next < count) {
                    target = nearest > next ? nearest : next;
                    UpdateTimedState(true);
                }
            } else if (current < s->lower) {
                if (active - 1 >= 0) {
                    int next = active - 1;
                    target = nearest < next ? nearest : next;
                    elapsed = 0.0f;
                    mode = 2;
                }
            } else mode = 0;
        } else {
            Slot* s = items[selected];
            rate = s->rate;
            s->weight = 1.0f;
            if (current < s->upper) {
                int next = active + 1;
                if (next < count) {
                    target = nearest > next ? nearest : next;
                    UpdateTimedState(true);
                }
            } else if (current > s->lower) {
                if (active - 1 >= 0) {
                    int next = active - 1;
                    target = nearest < next ? nearest : next;
                    elapsed = 0.0f;
                    mode = 2;
                }
            } else mode = 0;
        }
    } else if (mode == 2) {
        elapsed += dt;
        if (elapsed >= duration) {
            active = target;
            mode = 0;
            elapsed = 0.0f;
            target = -1;
            items[active]->weight = 1.0f;
            selected = active;
        } else {
            Slot* from = items[active];
            Slot* to = items[target];
            from->weight = 1.0f - elapsed / duration;
            to->weight = elapsed / duration;
            selected = from->weight >= to->weight ? active : target;
        }
    } else selected = target;

    Slot* slot = items[selected];
    Clip* clip = slot->clip;
    if (clip->type->IsAncestorOf(g_proximityType)) {
        float value = AsProximityBlender(clip)->PickBest();
        if (value >= 0.0f) rate = value;
    } else rate = slot->rate;
    if (outRate) *outRate = rate;
    return selected;
}
}
