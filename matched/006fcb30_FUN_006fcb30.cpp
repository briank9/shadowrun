// STATUS: MATCH
// DOES: [Math] Creates a box around a point with the same distance to all sides.
struct Pair6 {
    float v[6];
    Pair6* Build(const float* p, float s);
};

// FUNCTION: 006fcb30
Pair6* Pair6::Build(const float* p, float s) {
    v[0] = (float)((double)p[0] - (double)s);
    v[3] = (float)((double)p[0] + (double)s);
    v[1] = (float)((double)p[1] - (double)s);
    v[4] = (float)((double)p[1] + (double)s);
    v[2] = (float)((double)p[2] - (double)s);
    v[5] = (float)((double)p[2] + (double)s);
    return this;
}
