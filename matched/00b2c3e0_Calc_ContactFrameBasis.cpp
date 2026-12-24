// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the frame of a hull edge, measures every candidate point around that edge and sorts the candidates.
#include <math.h>
typedef float hkReal;
namespace hkMath { __forceinline hkReal fabs(hkReal r) { return hkReal(::fabs(r)); } }
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) - b(0); (*this)(1) = a(1) - b(1); (*this)(2) = a(2) - b(2); w = a.w - b.w; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline hkReal lengthSquared3() const { return x * x + (y * y) + z * z; }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); hkReal inv; if (l2 != 0.0f) inv = 1.0f / (hkReal)::sqrt(l2); else inv = 0.0f; return inv; }
  __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
  __forceinline void normalize3() { const hkReal s = lengthInverse3(); mul4(s); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) { const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1); const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0); set(nx, ny, nz, 0.0f); }
};
struct Params { float pad[3], margin; };
struct Key { unsigned short id; };
struct Item { Key* key; float distance; };
struct Array { Item* data; int size, capacity; };
float Collision_EdgeDistance(const Params&, const hkVector4&, const hkVector4&, const hkVector4&, const hkVector4&);
bool CompareEdges(const Item&, const Item&);
void Sort_QuickSortPairsByCallback(Item*, int, int, bool (*)(const Item&, const Item&));

// FUNCTION: 00b2c3e0
void Calc_ContactFrameBasis(const hkVector4* vertices, const Params& params, float angle,
const hkVector4& axis, const Key* key, const hkVector4& a,
const hkVector4& b, Array& edges)
{
  float margin = params.margin;
  const hkVector4& origin = vertices[key->id];
  hkVector4 normal = axis;
  hkVector4 delta;
  delta.setSub4(a, b);
  hkVector4& e = delta;
  hkVector4& m = normal;
  if (angle < margin || 8.0f - margin < angle) {
    m.setCross(m, e);
    normal.normalize3();
  } else if (hkMath::fabs(angle - 4.0f) < margin) {
    m.setCross(e, m);
    normal.normalize3();
  }
  hkVector4& point = delta;
  point.setCross(m, e);
  point.setAdd4(origin, point);
  hkVector4 start, end;
  if (&origin == &a) start = point;
  else start = origin;
  if (&origin == &a) end = origin;
  else end = point;
  for (int i = 0; i < edges.size; ++i) {
    Item& edge = edges.data[i];
    edge.distance = Collision_EdgeDistance(params, vertices[edge.key->id], normal, start, end);
  }
  if (edges.size > 1)
  Sort_QuickSortPairsByCallback(edges.data, 0, edges.size - 1, CompareEdges);
}
