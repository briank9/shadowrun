// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Removes points that lie on the straight line between two other points, before a hull is wrapped around the points that are left.
// NOTE: the second name for the first direction (ja) only fixes the x87 load order; function name inferred.
#include <math.h>
typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
namespace hkMath { __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); } __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); } }
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1.y * v2.z - v1.z * v2.y;
    const hkReal ny = v1.z * v2.x - v1.x * v2.z;
    const hkReal nz = v1.x * v2.y - v1.y * v2.x;
    set(nx, ny, nz, 0.0f);
  }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  static __forceinline hkReal sq(hkReal a) { return a * a; }
  __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline void mul4(hkReal rs) { hkReal s = rs; x *= s; y *= s; z *= s; w *= s; }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = (x * x) + (y * y) + (z * z); return l2 ? hkMath::sqrtInverse(l2) : 0; }
  __forceinline void normalize3() { mul4(lengthInverse3()); }
};
template <class T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  __forceinline int getSize() const { return m_size; }
  __forceinline T& operator[](int i) { return m_data[i]; }
};
void removeMarkedPoints(hkArray<hkVector4>& points);                        // 0xb2c2b0
// FUNCTION: 00b2dd10
void removeCollinearPoints(hkArray<hkVector4>& points, hkReal tolerance)
{
  for (int i = 0; i < points.getSize(); i++)
    points[i].w = 0.0f;
  for (int i = 0; i < points.getSize(); i++) {
    for (int j = i + 1; j < points.getSize(); j++) {
      for (int k = j + 1; k < points.getSize(); k++) {
        if (points[i].w == 1.0f || points[j].w == 1.0f || points[k].w == 1.0f)
          continue;
        hkVector4 ji; ji.setSub4(points[i], points[j]); ji.normalize3();
        const hkVector4& ja = ji;
        hkVector4 ij; ij.setNeg4(ja);
        hkVector4 ki; ki.setSub4(points[i], points[k]); ki.normalize3();
        hkVector4 ik; ik.setNeg4(ki);
        hkVector4 jk; jk.setSub4(points[k], points[j]); jk.normalize3();
        hkVector4 kj; kj.setNeg4(jk);
        hkVector4 cross;
        cross.setCross(ji, ki);
        if (cross.lengthSquared3() < tolerance && ji.dot3(ki) < 0.0f) {
          points[i].w = 1.0f;
          continue;
        }
        cross.setCross(jk, ik);
        if (cross.lengthSquared3() < tolerance && ik.dot3(jk) < 0.0f) {
          points[k].w = 1.0f;
          continue;
        }
        cross.setCross(ij, kj);
        if (cross.lengthSquared3() < tolerance && ij.dot3(kj) < 0.0f)
          points[j].w = 1.0f;
      }
    }
  }
  removeMarkedPoints(points);
}
