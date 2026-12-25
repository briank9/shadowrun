// STATUS: MATCH (reuse float arg: t = t - e->t forces fld arg; fmul [slope])
// NAME: PixelStorm::KeyedCurve::Evaluate
// DOES: [Effects] Returns the value of the curve at a place: finds the piece and works out its straight line; virtual function 11 of PixelStorm::KeyedCurve.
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
    t = t - e->t;
    return t * e->slope + e->value;
}
