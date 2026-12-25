// STATUS: MATCH
// DOES: [Tech] Returns the strength of a wave at a given time: rises to 1 up to offset 0xc8, stays until 0xcc and falls to 0 at 0xd0.
struct Ramp { char pad[0xc8]; float a; float b; float c; };
// FUNCTION: 0086f820
float __stdcall Math_PiecewiseLinearFactor(Ramp* p, float t) {
    if (t < p->a) {
        float a = p->a;
        if (a <= 0.0f) return 1.0f;
        return t / a;
    }
    float b = p->b;
    if (t < b) return 1.0f;
    float c = p->c;
    if (t < c) {
        float d = c - b;
        if (d <= 0.0f) return 1.0f;
        return 1.0f - (t - b) / d;
    }
    return 0.0f;
}
