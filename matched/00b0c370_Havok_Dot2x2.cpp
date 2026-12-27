// STATUS: MATCH
// DOES: [Math] Calculates the four dot products of two vectors with two others.
// FLAGS: /O2 /Gy
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
};
// FUNCTION: 00b0c370
void Dot2x2(const hkVector4& a0, const hkVector4& a2, const hkVector4& b0, const hkVector4& b1, hkVector4& dotsOut) {
    dotsOut(0) = a0.dot3(b0);
    dotsOut(1) = a0.dot3(b1);
    dotsOut(2) = a2.dot3(b0);
    dotsOut(3) = a2.dot3(b1);
}
