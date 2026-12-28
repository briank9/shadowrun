// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Adds a step to a value and returns whether it has reached its end: the limit when going up, zero when going down.
// NAME: Ramp_Advance_008b2fe0
struct Obj {
    char pad[0x2c];
    float v;
    char pad2[0x3c - 0x30];
    float lim;
    bool Step(float d);
};
// FUNCTION: 008b2fe0
bool Obj::Step(float d) {
    if (d > 0.0f) {
        v = (float)((double)v + (double)d);
        if ((double)v >= (double)lim) return true;
    } else if (d < 0.0f) {
        v = (float)((double)v + (double)d);
        if (v <= 0.0f) return true;
    }
    return false;
}
