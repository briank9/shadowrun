// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Returns an angle-like measure (0 to 8) of a point around a hull edge, used to sort points while wrapping the hull.
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
  __forceinline hkReal fabs(hkReal r) { return ::fabsf(r); }
  __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}
struct hkMatrix3; struct hkRotation; struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) - b(0); (*this)(1) = a(1) - b(1); (*this)(2) = a(2) - b(2); (*this)(3) = a(3) - b(3); }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b(2) - a(2) * b(1); const hkReal ny = a(2) * b(0) - a(0) * b(2); const hkReal nz = a(0) * b(1) - a(1) * b(0); set(nx, ny, nz, 0.0f); }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  __forceinline hkSimdReal lengthSquared3() const { return this->dot3(*this); }
  __forceinline void normalize3() { this->mulS(this->lengthInverse3()); }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void mulS(hkSimdReal rs) { const hkReal s = rs; (*this)(0) = s * (*this)(0); (*this)(1) = s * (*this)(1); (*this)(2) = s * (*this)(2); (*this)(3) = s * (*this)(3); }
  __forceinline hkSimdReal lengthInverse3() const { hkReal l2 = (x * x) + (y * y) + (z * z); return l2 ? hkMath::sqrtInverse(l2) : 0; }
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
// FUNCTION: 00b2b8c0
hkReal calcAngle(const Tolerances& settings, const hkVector4& point, const hkVector4& normal, const hkVector4& start, const hkVector4& end)
{
  hkVector4 direction; direction.setSub4(point, start);
  if (direction.lengthSquared3() < settings.minLengthSquared) return 0.0f;
  direction.normalize3();
  hkReal y = -normal.dot3(direction);
  hkVector4 edge; edge.setSub4(start, end);
  hkVector4 tangent; tangent.setCross(edge, normal);
  tangent.normalize3();
  hkReal x = direction.dot3(tangent);
  if (y * y + x * x < settings.minLengthSquared) return 1.70141e+38f;
  const hkReal tol = settings.angularTolerance; return ApproximateAngle(x, y, tol);
}
