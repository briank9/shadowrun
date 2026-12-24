// STATUS: MATCH (loop keeps the key array base in `unsigned k = (unsigned)keys`, assigned AFTER reading keys[i].t / keys[i+1].t: the integer-typed copy is not CSEd with &keys[i], giving mov edi,edx + late lea ecx,[edi+ebp])
// DOES: [Effects] Stretches the values of a curve made of straight pieces by a factor and shifts them.
// NAME: PixelStorm::KeyedCurve::ScaleAndOffset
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
    float t0;
    unsigned k;
    KeyEntry* e0;
    KeyEntry* e1;
    for (i = 0; i < count - 1; ++i) {
        t0 = keys[i].t;
        float t1 = keys[i + 1].t;
        k = (unsigned)keys;
        e0 = &((KeyEntry*)k)[FindIndexFloat(t0)];
        e1 = &((KeyEntry*)k)[FindIndexFloat(t1)];
        ((KeyEntry*)k)[i]
            .InitLinearStep(t0, (float)((float)(t0 - e0->t) * e0->slope + e0->value) * scale + offset,
                             (float)((float)(t1 - e1->t) * e1->slope + e1->value) * scale + offset, t1 - t0);
    }
    KeyEntry* kp = keys;
    KeyEntry* c = &kp[i];
    t0 = c->t;
    e0 = &kp[FindIndexFloat(t0)];
    e1 = &kp[FindIndexFloat(1.0f)];
    c->InitLinearStep(t0, (float)((float)(t0 - e0->t) * e0->slope + e0->value) * scale + offset,
                      (float)((float)(1.0f - e1->t) * e1->slope + e1->value) * scale + offset, 1.0f - t0);
}
