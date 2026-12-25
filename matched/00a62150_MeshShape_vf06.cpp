// STATUS: 24.1% hkMeshShape::getAabb; register allocation differs (orig: part/t reloaded into eax/esi, zero re-made per inner loop, out kept in edx)
// DOES: [Havok] Gives the box of a mesh shape in world space: scales and transforms the corners of all triangles of all its parts and adds the tolerance.
// NOTE: J_(&out) is filler: it makes no code and only steers the registers.
// FLAGS: /O2 /Gy
typedef float hkReal;
struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setTransformedPos(const hkTransform& t, const hkVector4& v);
  __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
  __forceinline void sub4(const hkVector4& v) { x -= v.x; y -= v.y; z -= v.z; w -= v.w; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = 0.0f; }
  __forceinline void setMin4(const hkVector4& a, const hkVector4& b) { x = a.x < b.x ? a.x : b.x; y = a.y < b.y ? a.y : b.y; z = a.z < b.z ? a.z : b.z; w = a.w < b.w ? a.w : b.w; }
  __forceinline void setMax4(const hkVector4& a, const hkVector4& b) { x = a.x > b.x ? a.x : b.x; y = a.y > b.y ? a.y : b.y; z = a.z > b.z ? a.z : b.z; w = a.w > b.w ? a.w : b.w; }
};
struct hkAabb { hkVector4 m_min, m_max; __forceinline void includePoint(const hkVector4& p) { m_min.setMin4(m_min, p); m_max.setMax4(m_max, p); } };
struct TP { const hkTransform* p; };
static __declspec(noinline) void F(const hkVector4& a, const hkVector4& b, hkAabb& aabb, TP t)
{
  hkVector4 v; v.setMul4(b, a);
  hkVector4 w; w.setTransformedPos(*t.p, v);
  aabb.includePoint(w);
}

template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Subpart {
  const float* m_vertexBase;
  int m_vertexStriding;
  int m_numVertices;
  const void* m_indexBase;
  signed char m_stridingType;
  signed char m_materialIndexStridingType;
  short pad12;
  int m_indexStriding;
  int m_numTriangles;
  int rest[6];
};

struct hkMeshShape {
  void* vtbl;
  char pad4[0x1c];
  hkVector4 m_scaling;
  int f30;
  Subpart* m_subparts;
  int m_numSubparts;
  int m_subpartsCap;
  char pad40[0x10];
  hkReal m_radius;
  void getAabb(const hkTransform& localToWorld, hkReal tolerance, hkAabb& out) const;
};

// FUNCTION: 00a62150 ?getAabb@hkMeshShape@@QBEXABUhkTransform@@MAAUhkAabb@@@Z
void hkMeshShape::getAabb(const hkTransform& localToWorld, hkReal tolerance, hkAabb& out) const
{
  hkAabb& o = *J_(&out);
  o.m_min.set(3.40282e+38f, 3.40282e+38f, 3.40282e+38f, 0.0f);
  o.m_max.set(-3.40282e+38f, -3.40282e+38f, -3.40282e+38f, 0.0f);
  TP q = { &localToWorld };
  for (int s = 0; s < m_numSubparts; s++)
  {
    const Subpart& part = m_subparts[s];
    for (int t = 0; t < part.m_numTriangles; t++)
    {
      const char* tri = (const char*)part.m_indexBase + part.m_indexStriding * t;
      const char* base = (const char*)part.m_vertexBase;
      int stride = part.m_vertexStriding;
      const hkVector4* v0; const hkVector4* v1; const hkVector4* v2;
      if (part.m_stridingType == 1)
      {
        const unsigned short* p = (const unsigned short*)tri;
        v0 = (const hkVector4*)(base + p[0] * stride);
        v1 = (const hkVector4*)(base + p[1] * stride);
        v2 = (const hkVector4*)(base + p[2] * stride);
      }
      else
      {
        const int* p = (const int*)tri;
        v0 = (const hkVector4*)(base + p[0] * stride);
        v1 = (const hkVector4*)(base + p[1] * stride);
        v2 = (const hkVector4*)(base + p[2] * stride);
      }
      F(*v0, m_scaling, o, q);
      F(*v1, m_scaling, o, q);
      F(*v2, m_scaling, o, q);
    }
  }
  hkVector4 tol4; tol4.setAll(tolerance + m_radius);
  o.m_min.sub4(tol4);
  o.m_max.add4(tol4);
}
