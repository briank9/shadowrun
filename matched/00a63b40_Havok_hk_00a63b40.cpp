// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Widens a box by transformed corners of a triangle.
// NAME: MeshTriangle_AddToAabbB
struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setTransformedPos(const hkTransform& t, const hkVector4& v);
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = 0.0f; }
  __forceinline void setMin4(const hkVector4& a, const hkVector4& b) { x = a.x < b.x ? a.x : b.x; y = a.y < b.y ? a.y : b.y; z = a.z < b.z ? a.z : b.z; w = a.w < b.w ? a.w : b.w; }
  __forceinline void setMax4(const hkVector4& a, const hkVector4& b) { x = a.x > b.x ? a.x : b.x; y = a.y > b.y ? a.y : b.y; z = a.z > b.z ? a.z : b.z; w = a.w > b.w ? a.w : b.w; }
};
struct hkAabb { hkVector4 m_min, m_max; __forceinline void includePoint(const hkVector4& p) { m_min.setMin4(m_min, p); m_max.setMax4(m_max, p); } };
struct TP { const hkTransform* p; };
// FUNCTION: 00a63b40 ?F@@YAXABUhkVector4@@0AAUhkAabb@@UTP@@@Z
static __declspec(noinline) void F(const hkVector4& a, const hkVector4& b, hkAabb& aabb, TP t)
{
  hkVector4 v; v.setMul4(b, a);
  hkVector4 w; w.setTransformedPos(*t.p, v);
  aabb.includePoint(w);
}
void Use(const hkVector4* p, hkAabb& o, const hkTransform& tr) { TP q = {&tr}; F(p[0], p[1], o, q); F(p[1], p[2], o, q); }
