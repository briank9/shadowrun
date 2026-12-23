// STATUS: 37.8% structure complete, 9 bytes short; left: the first vertex index should live in ebx, one return block placed too early, order of the first length spill
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Merges two tiny hulls (one or two points each) into a single edge when all their points lie on one line; reports whether that worked.
// NOTE: the volatile reads and writes of the squared lengths are a matching aid that forces the rounding to float; function name inferred.
#include <math.h>
typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
  __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
  hkReal max2(hkReal a, hkReal b);                                          // 0xa6e3a0
}
struct hkBool { char m_bool; __forceinline hkBool(bool b) { m_bool = (char)b; } };
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setSub3(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
  __forceinline void mul3(hkReal rs) { hkReal s = rs; x *= s; y *= s; z *= s; }
  __forceinline void mul4(hkReal rs) { hkReal s = rs; x *= s; y *= s; z *= s; w *= s; }
  __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
};
static __declspec(noinline) void setSub(const hkVector4& a, const hkVector4& b, hkVector4& out) // 0xb2a8e0
{ out.x = a.x - b.x; out.y = a.y - b.y; out.z = a.z - b.z; out.w = a.w - b.w; }
__forceinline hkReal safeSqrtInverse(hkReal l2) { return l2 ? hkMath::sqrtInverse(l2) : 0; }
struct PlanarEdge { unsigned short m_vertex; unsigned short m_next; unsigned short m_prev; unsigned short m_pad; };
struct PlanarHull {
  const hkVector4* m_vertices;                                              // +0x00
  PlanarEdge* m_edges;                                                      // +0x04
  int m_numEdges;                                                           // +0x08
  void setEdge(int a, int b);                                               // 0xb33dc0
};
// FUNCTION: 00b2ae90
hkBool mergeCollinear(hkReal tolerance, const PlanarHull& hullA, const PlanarHull& hullB, PlanarHull& hullOut)
{
  const hkVector4* vertices = hullA.m_vertices;
  if (hullA.m_numEdges >= 3 || hullB.m_numEdges >= 3) return false;
  {
    int i0, i1, i2;
    int i3 = 0;
    int numVertices = 3;
    const PlanarEdge* ea = hullA.m_edges;
    if (hullA.m_numEdges == 2) {
      i0 = ea->m_vertex;
      i1 = ea[ea->m_next].m_vertex;
      if (i1 < i0) { int tmp = i0; i0 = i1; i1 = tmp; }
      i2 = hullB.m_edges[0].m_vertex;
      if (hullB.m_numEdges == 2) {
        i3 = hullB.m_edges[hullB.m_edges[0].m_next].m_vertex;
        if (i3 < i2) { int tmp = i2; i2 = i3; i3 = tmp; }
        numVertices = 4;
      }
    } else if (hullB.m_numEdges == 2) {
      i0 = ea->m_vertex;
      i1 = hullB.m_edges[hullB.m_edges[0].m_next].m_vertex;
      i2 = hullB.m_edges[0].m_vertex;
      if (i1 < i0) { int tmp = i0; i0 = i1; i1 = tmp; }
    } else {
      hullOut.setEdge(ea->m_vertex, hullB.m_edges[0].m_vertex);
      return true;
    }
    hkVector4 e01; e01.setSub4(vertices[i1], vertices[i0]);
    hkReal d01; *(volatile hkReal*)&d01 = e01.lengthSquared3(); const hkReal t01 = *(volatile hkReal*)&d01; *(volatile hkReal*)&d01 = t01;
    hkVector4 e12; e12.setSub4(vertices[i2], vertices[i1]);
    hkReal t12; *(volatile hkReal*)&t12 = e12.lengthSquared3(); hkReal d12 = *(volatile hkReal*)&t12;
    hkVector4 e20; e20.setSub3(vertices[i0], vertices[i2]);
    hkReal t20; *(volatile hkReal*)&t20 = e20.lengthSquared3(); hkReal d20 = *(volatile hkReal*)&t20;
    e01.mul4(safeSqrtInverse(t01));
    e12.mul4(safeSqrtInverse(*(volatile hkReal*)&t12));
    e20.mul3(safeSqrtInverse(*(volatile hkReal*)&t20));
    hkVector4 diff; diff.setSub4(e12, e01);
    if (diff.lengthSquared3() < tolerance) {
      if (numVertices == 4) {
        hkVector4 e13; e13.setSub4(vertices[i3], vertices[i1]);
        hkReal s13; *(volatile hkReal*)&s13 = e13.lengthSquared3(); hkReal t13 = *(volatile hkReal*)&s13; hkReal d13 = t13;
        e13.mul4(safeSqrtInverse(t13));
        hkVector4 diff2; diff2.setSub4(e12, e13);
        if (!(diff2.lengthSquared3() < tolerance)) return false;
        if (d13 > d12) {
          i2 = i3;
          setSub(vertices[i0], vertices[i3], e20);
          d20 = e20.lengthSquared3();
        }
      }
      const hkReal maxDist = hkMath::max2(d01, hkMath::max2(d12, d20));
      if (d01 == maxDist) hullOut.setEdge(i0, i1);
      else if (d12 == maxDist) hullOut.setEdge(i1, i2);
      else if (d20 == maxDist) hullOut.setEdge(i2, i0);
      return true;
    }
  }
  return false;
}
