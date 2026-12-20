// STATUS: 92.1% return (float)(p[0]*q[0] + p[1]*q[1] + p[2]*q[2]) (114/114B); out[1] term-0/1 fld/fmul swap left
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00b0c370
static inline float Dot3(const float* p, const float* q) {
    return (float)(p[0] * q[0] + p[1] * q[1] + p[2] * q[2]);
}
void Dot2x2(const float* a, const float* d, const float* b, const float* c, float* out) {
    out[0] = Dot3(a, b);
    out[1] = Dot3(a, c);
    out[2] = Dot3(d, b);
    out[3] = Dot3(d, c);
}
