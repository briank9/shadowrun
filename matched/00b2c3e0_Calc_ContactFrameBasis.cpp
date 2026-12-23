// STATUS: 99.8% only the load order of x and y in the first normalize3 length differs
// FLAGS: /O2 /Gy
// NOTE: J_() self-joins emit no code
// DOES: [Physics] Builds the frame of a hull edge, measures every candidate point around that edge and sorts the candidates.
// FUNCTION: 00b2c3e0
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
  __forceinline hkVector4() {}
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setZero4() { x = y = z = w = 0; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline hkReal lengthSquared3P() const { return x * x + y * y + z * z; }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); return l2 ? hkMath::sqrtInverse(l2) : 0; }
  __forceinline hkReal lengthSquared3B() const { hkReal X=x; hkReal Y=y; hkReal Z=z; return X * X + Y * Y + Z * Z; }
  __forceinline hkReal lengthInverse3B() const { hkReal l2 = lengthSquared3B(); return l2 ? hkMath::sqrtInverse(l2) : 0; }
  __forceinline hkReal lengthSquared3A() const { hkReal X=x; hkReal Y=y; hkReal Z=z; return X * X + Y * Y + Z * Z; }
  __forceinline hkReal lengthInverse3A() const { hkReal l2 = lengthSquared3A(); return l2 ? hkMath::sqrtInverse(l2) : 0; }
  __forceinline hkReal dot3Z(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  __forceinline hkReal dot3P(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  __forceinline hkReal dot3Q(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  __forceinline void mul4A(hkReal rs) { const hkReal s = rs; x *= s; y *= s; z *= s; w *= s; }
  __forceinline void normalize3A() { mul4A(lengthInverse3A()); }
  __forceinline void setCrossA(const hkVector4& v1, const hkVector4& v2) { const hkReal nx = v1.y * v2.z - v1.z * v2.y; const hkReal ny = v1.z * v2.x - v1.x * v2.z; const hkReal nz = v1.x * v2.y - v1.y * v2.x; x = nx; (*this)(1) = ny; (*this)(2) = nz; w = 0.0f; }
  __forceinline void mul4B(hkReal rs) { const hkReal s = rs; x *= s; (*this)(1) *= s; (*this)(2) *= s; w *= s; }
  __forceinline void normalize3B() { mul4B(lengthInverse3B()); }
  __forceinline void setCrossB(const hkVector4& v1, const hkVector4& v2) { const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1); const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0); set(nx, ny, nz, 0.0f); }
  __forceinline void mul4C(hkReal rs) { const hkReal s = rs; x *= s; y *= s; z *= s; w *= s; }
  __forceinline void normalize3C() { mul4C(lengthInverse3()); }
  __forceinline void setCrossC(const hkVector4& v1, const hkVector4& v2) { const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1); const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0); set(nx, ny, nz, 0.0f); }
};
struct Params { float pad[3], margin; };
struct Key { unsigned short id; };
struct Item { Key* key; float distance; };
struct Array { Item* data; int size, capacity; };
float Collision_EdgeDistance(const Params&, const hkVector4&, const hkVector4&, const hkVector4&, const hkVector4&);
bool CompareEdges(const Item&, const Item&);
void Sort_QuickSortPairsByCallback(Item*, int, int, bool (*)(const Item&, const Item&));

void Calc_ContactFrameBasis(const hkVector4* vertices, const Params& params, float angle,
                            const hkVector4& axis, const Key* key, const hkVector4& a,
                            const hkVector4& b, Array& edges)
{
    float margin = params.margin;
    const hkVector4& origin = vertices[key->id];
    hkVector4 normal = axis;
    hkVector4 delta;
    { hkVector4& d = delta; d(0) = a(0) - b(0); d(1) = a(1) - b(1); d(2) = a(2) - b(2); d(3) = a(3) - b(3); }
    hkVector4& e = delta;
    hkVector4& m = normal;
    if (angle < margin || 8.0f - margin < angle) {
        m.setCrossA(m, e);
        normal.normalize3A();
    } else if (hkMath::fabs(angle - 4.0f) < margin) {
        m.setCrossB(e, m);
        normal.normalize3B();
    }
    hkVector4& point = delta;
    point.setCrossC(m, e);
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
