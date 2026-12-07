// STATUS: MATCH

struct BinaryCurve {
    char pad_0[8];
    float f8;
    float fc;
    float vf0B(float param_2);
};

// FUNCTION: 006ec0f0
float BinaryCurve::vf0B(float param_2) {
    float r;
    if (param_2 < 0.5f) {
        r = f8;
    } else {
        r = fc;
    }
    return r;
}
