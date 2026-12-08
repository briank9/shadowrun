// STATUS: 91.4% (x87 operand order of the final fmul differs: original reloads the stored difference first)
struct KeyEntry {
    float t;
    float slope;
    float value;
};

struct KeyedCurve {
    char pad_0[8];
    KeyEntry* keys;
    int FindIndexFloat(float t);
    float vf0B(float t);
};

// FUNCTION: 006ecab0
float KeyedCurve::vf0B(float t)
{
    int i = FindIndexFloat(t);
    KeyEntry* e = &keys[i];
    volatile float d = t - e->t;
    return d * e->slope + e->value;
}
