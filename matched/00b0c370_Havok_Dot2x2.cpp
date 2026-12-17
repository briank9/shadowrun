// STATUS: 84.2% double accumulator in Dot3; second dot still has a product/add order difference
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00b0c370
static inline float Dot3(const float* p, const float* q) {
    double s = p[0] * q[0]; s += p[1] * q[1]; s += p[2] * q[2]; return (float)s;
}
void Dot2x2(const float* a, const float* d, const float* b, const float* c, float* out) {
    out[0] = Dot3(a, b);
    out[1] = Dot3(a, c);
    out[2] = Dot3(d, b);
    out[3] = Dot3(d, c);
}
