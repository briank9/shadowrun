// STATUS: 13.6% (structure/math identical; register allocation in the loop: ours keeps &keys[i] live in ebx across the calls, original keeps the i*12 offset in ebp and rematerialises lea ecx,[edi+ebp]; check.py % is low from the 4-byte frame shift)
struct KeyEntry {
    float t;
    float slope;
    float value;
    void InitLinearStep(float t0, float v0, float v1, float dt);
};

struct KeyedCurve {
    char pad_0[8];
    KeyEntry* keys;
    int count;
    int FindIndexFloat(float t);
    void vf0C(float scale, float offset);
};

// FUNCTION: 006ecb50
void KeyedCurve::vf0C(float scale, float offset)
{
    int i = 0;
    for (; i < count - 1; i++) {
        KeyEntry* k = keys;
        float t0 = k[i].t;
        float t1 = k[i + 1].t;
        KeyEntry* e0 = &k[FindIndexFloat(t0)];
        KeyEntry* e1 = &k[FindIndexFloat(t1)];
        float d0 = t0 - e0->t;
        float a0 = d0 * e0->slope + e0->value;
        float d1 = t1 - e1->t;
        float a1 = d1 * e1->slope + e1->value;
        k[i].InitLinearStep(t0, a0 * scale + offset, a1 * scale + offset, t1 - t0);
    }
    KeyEntry* k = keys;
    float t0 = k[i].t;
    KeyEntry* e0 = &k[FindIndexFloat(t0)];
    KeyEntry* e1 = &k[FindIndexFloat(1.0f)];
    float d0 = t0 - e0->t;
    float a0 = d0 * e0->slope + e0->value;
    float d1 = 1.0f - e1->t;
    float a1 = d1 * e1->slope + e1->value;
    k[i].InitLinearStep(t0, a0 * scale + offset, a1 * scale + offset, 1.0f - t0);
}
