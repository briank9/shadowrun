// STATUS: 99.3% size exact, 2 masked differences; left: x before y in the squares and the y multiply of tangent.normalize3
// FLAGS: /O2 /Gy
// NOTE: J_() self-joins emit no code
// NOTE: padU() only declares an unused reference and emits no code; number and place of the calls set the x87 load order
// FILLER: padU() and J_() emit nothing (not a full match, kept from the earlier version): x87 operand order
// DOES: [Physics] Returns an angle-like measure (0 to 8) of a point around a hull edge, used to sort points while wrapping the hull.
// FUNCTION: 00b2b8c0
extern float g_unusedReal;
__forceinline void padU() { const float& u = g_unusedReal; }  // FILLER: emits nothing, steers x87 operand order
#include <math.h>
typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
  __forceinline hkReal fabs(hkReal r) { return hkReal(::fabs(r)); }
  __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setZero4() { x = y = z = w = 0; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setSub4A(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setSub4B(const hkVector4& a, const hkVector4& b) { hkVector4& d = *this; d(0) = a(0) - b(0); d(1) = a(1) - b(1); d(2) = a(2) - b(2); d(3) = a(3) - b(3); }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline hkReal lengthSquared3P() const { return x * x + y * y + z * z; }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); hkReal inv; if (l2 != 0.0f) inv = 1.0f / hkMath::sqrt(l2); else inv = 0.0f; return inv; }
  __forceinline hkReal dot3N(const hkVector4& a) const { hkReal X=x; hkReal Y=y; hkReal Z=z; return X * a.x + Y * a.y + Z * a.z; }
  __forceinline hkReal dot3Z(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  __forceinline hkReal dot3P(const hkVector4& a) const { return x * J_(&a.x)[0] + y * J_(&a.y)[0] + z * a.z; }  // FILLER: emits nothing, steers x87 operand order
  __forceinline hkReal dot3Q(const hkVector4& a) const { return (x * a.x) + y * a.y + z * a.z; }
  __forceinline void mul4A(hkReal rs) { const hkReal s = rs; x *= s; y *= s; z *= s; w *= s; }
  __forceinline void normalize3A() { mul4A(lengthInverse3()); }
  __forceinline void setCrossA(const hkVector4& v1, const hkVector4& v2) { const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1); const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0); set(nx, ny, nz, 0.0f); }
  __forceinline void mul4B(hkReal rs) { const hkReal s = rs; x *= s; y *= s; z *= s; w *= s; }
  __forceinline void normalize3B() { mul4B(lengthInverse3()); }
  __forceinline void setCrossB(const hkVector4& v1, const hkVector4& v2) { const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1); const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0); x = nx; (*this)(1) = ny; (*this)(2) = nz; w = 0.0f; }
};
struct Tolerances {
    hkReal pad0[2];
    hkReal minLengthSquared;
    hkReal padC[9];
    hkReal angularTolerance;
};

__forceinline hkReal ApproximateAngle(hkReal x, hkReal y, hkReal tolerance) {
    hkReal result;
    const hkReal eps = 1e-6f;
    const hkReal tiny = 1e-7f;
    if (hkMath::fabs(y) < eps && hkMath::fabs(x) < tiny) {
        result = x < 0.0f ? 4.0f : 0.0f;
    } else if (hkMath::fabs(x) < hkMath::fabs(y)) {
        result = 2.0f - x / y;
        result += y < -eps ? 4.0f : 0.0f;
    } else {
        result = y / x;
        if (x < -1.0f + eps && hkMath::fabs(y) < eps)
            result = 4.0f;
        else
            result += x < -eps ? 4.0f : 0.0f;
        if (hkMath::fabs(result) < tolerance)
            result = 0.0f;
        else
            result += (x > eps && hkMath::fabs(y) < tiny) ? 8.0f : 0.0f;
    }
    if (result < -tolerance)
        result += 8.0f;
    if (result > 8.0f)
        result = 0.0f;
    return result;
}

hkReal calcAngle(const Tolerances& settings, const hkVector4& point, const hkVector4& normal, const hkVector4& start, const hkVector4& end)
{
  hkVector4 direction; direction.setSub4A(point, start);
  if (direction.lengthSquared3P() < settings.minLengthSquared)
    return 0.0f;
  direction.normalize3A();
  hkReal y = -normal.dot3P(direction);
  hkVector4 edge; edge.setSub4B(start, end);
  hkVector4 tangent; tangent.setCrossB(edge, normal);
  padU(); tangent.normalize3B();  // FILLER: emits nothing, steers x87 operand order
  hkReal x = tangent.dot3Q(direction);
  if (y * y + x * x < settings.minLengthSquared)
    return 1.70141e+38f;
  return ApproximateAngle(x, y, settings.angularTolerance);
}
