// STATUS: MATCH
// DOES: [Math] Calculates the four dot products of two vectors with two others.
// FILLER: Pad and the written-out second product are knobs without code of their own: they only set the operand order.
// FLAGS: /O2 /Gy
static __forceinline float Dot3(const float* p, const float* q) { return (float)(p[0] * q[0] + p[1] * q[1] + p[2] * q[2]); }
template<class T> struct Pad { char c[16]; T v; __forceinline Pad(T x) : v(x) {} __forceinline operator T() const { return v; } };
// FUNCTION: 00b0c370
void Dot2x2(const float* a, const float* d, const float* b, const float* c, float* out) {
    out[0] = Dot3(a, b);
    out[1] = (float)(a[0] * Pad<float>(c[0]) + Pad<float>(a[1]) * Pad<float>(c[1]) + a[2] * c[2]);
    out[2] = Dot3(d, b);
    out[3] = Dot3(d, c);
}
