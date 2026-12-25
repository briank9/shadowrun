// STATUS: MATCH
// DOES: [Math] Adds a vector times a factor to another vector and stores the result.
// FUNCTION: 005d9290
struct V3ma {
    float v[3];
    V3ma* MulAdd(const float* add, const float* src, float s);
};
V3ma* V3ma::MulAdd(const float* add, const float* src, float s) {
    v[0] = (float)((double)src[0] * (double)s + (double)add[0]);
    v[1] = (float)((double)src[1] * (double)s + (double)add[1]);
    v[2] = (float)((double)src[2] * (double)s + (double)add[2]);
    return this;
}
