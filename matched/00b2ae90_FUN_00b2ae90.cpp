// STATUS: 50.0% no volatile aids any more; left: first vertex index should live in ebx (we give it ecx), hullA.m_numEdges in esi, one reload of the first length
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Merges two tiny hulls (one or two points each) into a single edge when all their points lie on one line; reports whether that worked.
// DOES: [Physics] Merges two tiny hulls (one || two points each) into a single edge when all their points lie on one line; reports whether that worked.
// NOTE: no knobs; function name inferred.
#include <math.h>
typedef float hkReal;
namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
  __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
  hkReal max2(hkReal a, hkReal b);                                          // 0xa6e3a0
}
struct hkBool { char m_bool; __forceinline hkBool(bool b) { m_bool = (char)b; } };
__forceinline hkReal safeSqrtInverse2(hkReal l2) { return l2 ? hkMath::sqrtInverse(l2) : 0; }
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setSub3(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
  __forceinline void mul3(hkReal rs) { hkReal s = rs; x *= s; y *= s; z *= s; }
  __forceinline void mul4(hkReal rs) { hkReal s = rs; x *= s; y *= s; z *= s; w *= s; }
  __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline void normalizeS(hkReal l) { hkReal n = safeSqrtInverse2(l); x *= n; y *= n; z *= n; }
};
static __declspec(noinline) void setSub(const hkVector4& a, const hkVector4& b, hkVector4& out) // 0xb2a8e0
{ out.x = a.x - b.x; out.y = a.y - b.y; out.z = a.z - b.z; out.w = a.w - b.w; }
__forceinline hkReal safeSqrtInverse(hkReal l2) { hkReal s = l2; return s ? hkMath::sqrtInverse(s) : 0; }
struct PlanarEdge { unsigned short m_vertex; unsigned short m_next; unsigned short m_prev; unsigned short m_pad; };
__forceinline void swapI(int& a, int& b) { int t = a; a = b; b = t; }
struct PlanarHull {
  const hkVector4* m_vertices;                                              // +0x00
  PlanarEdge* m_edges;                                                      // +0x04
  int m_numEdges;                                                           // +0x08
  __forceinline int vtx0() const { return m_edges[0].m_vertex; } __forceinline int vtx1() const { return m_edges[m_edges[0].m_next].m_vertex; }
  void setEdge(int a, int b);                                               // 0xb33dc0
};
// FUNCTION: 00b2ae90
hkBool mergeCollinear(hkReal tolerance, const PlanarHull& hullA, const PlanarHull& hullB, PlanarHull& hullOut)
{
  const hkVector4* vertices = hullA.m_vertices;
  if (hullA.m_numEdges >= 3 || hullB.m_numEdges >= 3) return false;
  {
    int i3 = 0; int numVertices = 3; int i0, i1, i2;
    const PlanarEdge* ea = hullA.m_edges;
    if (hullA.m_numEdges == 2) {
      i1 = ea[ea->m_next].m_vertex; i0 = ea->m_vertex;
      if (i1 < i0) { int tmp = i0; i0 = i1; i1 = tmp; }
      const PlanarEdge* eb = hullB.m_edges; i2 = eb[0].m_vertex;
      if (hullB.m_numEdges == 2) {
        i3 = eb[eb->m_next].m_vertex;
        if (i3 < i2) swapI(i2, i3);
        numVertices = 4;
      }
    } else if (hullB.m_numEdges == 2) {
      i0 = ea->m_vertex;
      const PlanarEdge* eb = hullB.m_edges; i1 = eb[eb->m_next].m_vertex;
      i2 = eb[0].m_vertex;
      if (i1 < i0) { int tmp = i0; i0 = i1; i1 = tmp; }
    } else {
      const PlanarEdge* eb = hullB.m_edges; hullOut.setEdge(ea->m_vertex, eb[0].m_vertex);
      return true;
    }
    hkVector4 e01; e01.setSub4(vertices[i1], vertices[i0]);
    hkReal l01 = e01.lengthSquared3(); hkReal d01 = l01;
    hkVector4 e12; e12.setSub4(vertices[i2], vertices[i1]);
    double l12 = e12.lengthSquared3(); hkReal d12 = l12;
    hkVector4 e20; e20.setSub4(vertices[i0], vertices[i2]);
    double l20 = e20.lengthSquared3(); hkReal d20 = l20;
    e01.mul4(safeSqrtInverse(l01)); e12.mul4(safeSqrtInverse(l12)); e20.mul3(safeSqrtInverse(l20));
    hkVector4 diff; diff.setSub4(e12, e01);
    if (diff.lengthSquared3() < tolerance) {
      if (numVertices == 4) {
        hkVector4 e13; e13.setSub4(vertices[i3], vertices[i1]);
        hkReal d13 = e13.lengthSquared3(); double l13 = d13; e13.mul4(safeSqrtInverse(l13));
        hkVector4 diff2; diff2.setSub4(e12, e13);
        if (!(diff2.lengthSquared3() < tolerance)) goto fail;
        if (d13 > d12) {
          i2 = i3;
          setSub(vertices[i0], vertices[i3], e20);
          d20 = e20.lengthSquared3();
        }
      }
      const hkReal maxDist = hkMath::max2(d01, hkMath::max2(d12, d20));
      if (d01 == maxDist) { hullOut.setEdge(i0, i1); return true; }
 if (d12 == maxDist) { hullOut.setEdge(i1, i2); return true; }
 if (d20 == maxDist) hullOut.setEdge(i2, i0);
      return true;
    }
  }
  fail: return false;
}
