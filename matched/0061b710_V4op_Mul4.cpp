// STATUS: MATCH
// DOES: [Math] Multiplies two vectors value by value (four values).
// FUNCTION: 0061b710
struct V4op {
    float v[4];
    void Mul4(const float* a, const float* b);
};
void V4op::Mul4(const float* a, const float* b) {
    v[0] = (float)((double)a[0] * (double)b[0]);
    v[1] = (float)((double)a[1] * (double)b[1]);
    v[2] = (float)((double)a[2] * (double)b[2]);
    v[3] = (float)((double)a[3] * (double)b[3]);
}
