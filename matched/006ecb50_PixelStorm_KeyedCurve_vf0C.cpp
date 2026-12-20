// STATUS: 21.3% improved from 13.6% (644/640B). int i0/i1 + (float)(t - keys[i].t) rounding matches every FP instruction.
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
    int i;
    for (i = 0; i < count - 1; ++i) {
        float t0 = keys[i].t;
        float t1 = keys[i + 1].t;
        int i0 = FindIndexFloat(t0);
        int i1 = FindIndexFloat(t1);
        float v1 = (float)(t1 - keys[i1].t) * keys[i1].slope + keys[i1].value;
        float v0 = (float)(t0 - keys[i0].t) * keys[i0].slope + keys[i0].value;
        keys[i].InitLinearStep(t0, v0 * scale + offset, v1 * scale + offset, t1 - t0);
    }
    float t0 = keys[i].t;
    int i0 = FindIndexFloat(t0);
    int i1 = FindIndexFloat(1.0f);
    float v1 = (float)(1.0f - keys[i1].t) * keys[i1].slope + keys[i1].value;
    float v0 = (float)(t0 - keys[i0].t) * keys[i0].slope + keys[i0].value;
    keys[i].InitLinearStep(t0, v0 * scale + offset, v1 * scale + offset, 1.0f - t0);
}
