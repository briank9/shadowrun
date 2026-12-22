// STATUS: MATCH
// Moves the blend speed toward *target, weights the animation slots for that speed (cross-fade where two
// slots overlap) and returns the index of the strongest slot.
// DOES: [Animation] Moves the blend speed toward a target, weights the animation slots for it and returns the strongest slot.
#include <math.h>

namespace Anim {
struct Child;
struct Slot {
    char pad[8];
    Child* child;
    float speed;
    float begin, end;
    float weight;
};
struct Curve {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual float Evaluate(float weight);         // +0x2c
};
struct AnimSpeedBlender {
    char pad[8];
    Slot* slots[6];
    int count;
    int pad24;
    Curve* curve;
    bool fast, locked;
    char pad2e[2];
    float* target;
    float speed;
    float rate;
    float begin, end;
    char pad44[0xc];
    int active;
    int vf19(float dt, float* output);
};

// The limits may be given in either order.
inline float ClampValue(float v, const float& a, const float& b)
{
    if (b >= a) {
        if (v < a) return a;
        if (v > b) return b;
    } else {
        if (v < b) return b;
        if (v > a) return a;
    }
    return v;
}

inline float Clamp(const float& v, const float& a, const float& b)
{
    if (b >= a) {
        if (v < a) return a;
        if (v > b) return b;
    } else {
        if (v < b) return b;
        if (v > a) return a;
    }
    return v;
}

// FUNCTION: 004ae8f0 ?vf19@AnimSpeedBlender@Anim@@QAEHMPAM@Z
int AnimSpeedBlender::vf19(float dt, float* output)
{
    float blended = 0.0f;
    int best = -1;
    if (!locked) {
        float value = *target;
        value = ClampValue(value, begin, end);
        if (dt < 0.0f) {
            speed = value;
        } else if (speed < value) {
            speed += rate * dt;
            speed = speed > value ? value : speed;
        } else if (speed > value) {
            speed -= rate * dt;
            speed = speed < value ? value : speed;
        }
    }

    float current = speed;
    for (int i = 0; i < count; ++i) {
        Slot* slot = slots[i];
        slot->weight = 0.0f;
        if (i == active) {
            best = active;
            blended = slot->speed;
            slot->weight = 1.0f;
        }
    }
    if (active >= 0) {
        Slot* slot = slots[active];
        speed = Clamp(speed, slot->begin, slot->end);
        if (output)
            *output = blended;
        return best;
    } else {
        if (end >= begin) {
            for (int i = 0; i < count; ++i) {
                Slot* slot = slots[i];
                if (current < begin && i == 0) {
                    slot->weight = 1.0f;
                    blended = begin;
                } else if (current > end && i == count - 1) {
                    slot->weight = 1.0f;
                    blended = end;
                } else if (current >= slot->begin && current <= slot->end) {
                    slot->weight = 1.0f;
                    if (fabsf(blended) <= 0.0001f) {
                        blended = slot->speed;
                    } else {
                        Slot* prev = slots[i - 1];
                        if (current >= prev->begin && current <= prev->end) {
                            float first = slot->begin;
                            if (first == prev->end)
                                slot->weight = 0.5f;
                            else
                                slot->weight = (current - first) / (prev->end - first);
                            if (curve)
                                slot->weight = curve->Evaluate(slot->weight);
                            float w = slot->weight;
                            slot->weight = w < 0.0f ? 0.0f : w > 1.0f ? 1.0f : w;
                            for (int j = 0; j < i; ++j) {
                                Slot* other = slots[j];
                                other->weight *= 1.0f - slot->weight;
                            }
                            if (!(fabsf(slot->weight) <= 0.0001f))
                                blended = (1.0f - slot->weight) * blended + slot->speed * slot->weight;
                        }
                    }
                }
            }
        } else {
            for (int i = 0; i < count; ++i) {
                Slot* slot = slots[i];
                if (current > begin && i == 0) {
                    slot->weight = 1.0f;
                    blended = begin;
                } else if (current < end && i == count - 1) {
                    slot->weight = 1.0f;
                    blended = end;
                } else if (current <= slot->begin && current >= slot->end) {
                    slot->weight = 1.0f;
                    if (fabsf(blended) <= 0.0001f) {
                        blended = slot->speed;
                    } else {
                        Slot* prev = slots[i - 1];
                        if (current <= prev->begin && current >= prev->end) {
                            float first = slot->begin;
                            if (first == prev->end)
                                slot->weight = 0.5f;
                            else
                                slot->weight = (current - first) / (prev->end - first);
                            if (curve)
                                slot->weight = curve->Evaluate(slot->weight);
                            for (int j = 0; j < i; ++j) {
                                Slot* other = slots[j];
                                other->weight *= 1.0f - slot->weight;
                            }
                            if (!(fabsf(slot->weight) <= 0.0001f))
                                blended = (1.0f - slot->weight) * blended + slot->speed * slot->weight;
                        }
                    }
                }
            }
        }
        int i;
        float highest = 0.0f;
        for (i = 0; i < count; ++i) {
            if (slots[i]->weight > highest) {
                highest = slots[i]->weight;
                best = i;
            }
        }
    }
    if (output)
        *output = blended;
    return best;
}
}
