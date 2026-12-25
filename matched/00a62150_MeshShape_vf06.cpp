// STATUS: 33.0% (12 masked / 51 rows; before 15/58 with a filler, now none) hkMeshShape::getAabb in the form of the matched getChildShape 00a62400; left: out is in edx outside and esi inside the triangle loop, ours keeps it in esi all the way
// DOES: [Havok] Gives the box of a mesh shape in world space: scales and transforms the corners of all triangles of all its parts and adds the tolerance.
// FLAGS: /O2 /Gy
typedef float hkReal; typedef unsigned short hkUint16; typedef unsigned hkUint32;
struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setTransformedPos(const hkTransform& t, const hkVector4& v);
  __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d = 0.0f) { x = a; y = b; z = c; w = d; }
  __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
  __forceinline void sub4(const hkVector4& v) { x -= v.x; y -= v.y; z -= v.z; w -= v.w; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = 0.0f; }
  __forceinline void setMin4(const hkVector4& a, const hkVector4& b) { x = a.x < b.x ? a.x : b.x; y = a.y < b.y ? a.y : b.y; z = a.z < b.z ? a.z : b.z; w = a.w < b.w ? a.w : b.w; }
  __forceinline void setMax4(const hkVector4& a, const hkVector4& b) { x = a.x > b.x ? a.x : b.x; y = a.y > b.y ? a.y : b.y; z = a.z > b.z ? a.z : b.z; w = a.w > b.w ? a.w : b.w; }
};
struct hkAabb { hkVector4 m_min, m_max; __forceinline void setEmpty() { m_min.set(3.40282e+38f, 3.40282e+38f, 3.40282e+38f, 0.0f); m_max.set(-3.40282e+38f, -3.40282e+38f, -3.40282e+38f, 0.0f); } __forceinline void includePoint(const hkVector4& p) { m_min.setMin4(m_min, p); m_max.setMax4(m_max, p); }
  __forceinline void expandBy(hkReal r) { hkVector4 t; t.setAll(r); m_min.sub4(t); m_max.add4(t); } };
struct TP { const hkTransform* p;  };
static __declspec(noinline) void F(const hkVector4& a, const hkVector4& b, hkAabb& aabb, TP t)
{
  hkVector4 v; v.setMul4(b, a);
  hkVector4 w; w.setTransformedPos(*t.p, v);
  aabb.includePoint(w);
}
struct Subpart {
  const float* m_vertexBase; int m_vertexStriding; int m_numVertices; const void* m_indexBase;
  signed char m_stridingType; int m_indexStriding; int m_numTriangles; int rest[6];
};
template <class T> struct hkArray { T* m_data; int m_size; int m_cap; __forceinline const T& operator[](int i) const { return m_data[i]; } __forceinline int getSize() const { return m_size; } };
template <class T> __forceinline const T* hkAddByteOffsetConst(const void* p, int o) { return (const T*)((const char*)p + o); }
struct hkMeshShape {
  void* vtbl; char pad4[0x1c];
  hkVector4 m_scaling; int f30; hkArray<Subpart> m_subparts; char pad40[0x10]; hkReal m_radius;
  __forceinline int getNumSubparts() const { return m_subparts.getSize(); }
  __forceinline const Subpart& getSubpartAt(int i) const { return m_subparts[i]; }
  __forceinline const hkVector4& getScaling() const { return m_scaling; }
  void getAabb(const hkTransform& localToWorld, hkReal tolerance, hkAabb& out) const;
};
#define VERTEX(i) hkAddByteOffsetConst<hkVector4>(part.m_vertexBase, part.m_vertexStriding * tri[i])
// FUNCTION: 00a62150 ?getAabb@hkMeshShape@@QBEXABUhkTransform@@MAAUhkAabb@@@Z
void hkMeshShape::getAabb(const hkTransform& localToWorld, hkReal tolerance, hkAabb& out) const
{
  out.setEmpty();
  TP q = { &localToWorld };
  for (int s = 0; s < m_subparts.getSize(); s++)
  {
    const Subpart& part = m_subparts[s];
    for (int t = 0; t < part.m_numTriangles; t++)
    {
      const hkVector4* v0; const hkVector4* v1; const hkVector4* v2;
      if (part.m_stridingType == 1)
      {
        const hkUint16* tri = hkAddByteOffsetConst<hkUint16>(part.m_indexBase, part.m_indexStriding * t);
        v0 = VERTEX(0); v1 = VERTEX(1); v2 = VERTEX(2);
      }
      else
      {
        const hkUint32* tri = hkAddByteOffsetConst<hkUint32>(part.m_indexBase, part.m_indexStriding * t);
        v0 = VERTEX(0); v1 = VERTEX(1); v2 = VERTEX(2);
      }
      F(*v0, m_scaling, out, q); F(*v1, m_scaling, out, q); F(*v2, m_scaling, out, q);
    }
  }
  hkVector4 tol4; tol4.setAll(tolerance + m_radius); out.m_min.sub4(tol4); out.m_max.add4(tol4);
}
