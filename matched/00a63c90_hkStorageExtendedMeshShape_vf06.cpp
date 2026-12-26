// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the box around an extended mesh (triangles and child shapes) for a given position and extra margin.
// NAME: hkExtendedMeshShape_getAabb
struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setTransformedPos(const hkTransform& t, const hkVector4& v);
  __forceinline void setAll(float r) { x = r; y = r; z = r; w = r; }
  __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = 0.0f; }
  __forceinline void setMin4(const hkVector4& a, const hkVector4& b) { x = a.x < b.x ? a.x : b.x; y = a.y < b.y ? a.y : b.y; z = a.z < b.z ? a.z : b.z; w = a.w < b.w ? a.w : b.w; }
  __forceinline void setMax4(const hkVector4& a, const hkVector4& b) { x = a.x > b.x ? a.x : b.x; y = a.y > b.y ? a.y : b.y; z = a.z > b.z ? a.z : b.z; w = a.w > b.w ? a.w : b.w; }
};
struct hkAabb { hkVector4 m_min, m_max; __forceinline void includePoint(const hkVector4& p) { m_min.setMin4(m_min, p); m_max.setMax4(m_max, p); } };
struct TP { const hkTransform* p; };
static __declspec(noinline) void F(const hkVector4& b, hkAabb& aabb, const hkVector4& a, TP t)
{
  hkVector4 v; v.setMul4(b, a);
  hkVector4 w; w.setTransformedPos(*t.p, v);
  aabb.includePoint(w);
}

struct hkShape {
  virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03(); virtual void vf04(); virtual void vf05();
  virtual void getAabb(const hkTransform& localToWorld, float tolerance, hkAabb& out) const;
};
struct TrianglesSubpart {
  char pad0[0x18];
  int m_numTriangleShapes;
  const float* m_vertexBase;
  int m_vertexStriding;
  int m_numVertices;
  const void* m_indexBase;
  signed char m_stridingType;
  char pad2d[3];
  int m_indexStriding;
  int m_triangleOffset;
};
struct ShapesSubpart {
  char pad0[0x18];
  const hkShape* const* m_childShapes;
  int m_numChildShapes;
  char pad20[0x50];
};
struct hkStorageExtendedMeshShape {
  void* vtbl;
  char pad4[0x1c];
  hkVector4 m_scaling;
  int m_pad30;
  TrianglesSubpart* m_trianglesSubparts;
  int m_numTrianglesSubparts;
  int m_pad3c;
  ShapesSubpart* m_shapesSubparts;
  int m_numShapesSubparts;
  char pad48[0x14];
  float m_triangleRadius;
  void getAabb(const hkTransform& localToWorld, float tolerance, hkAabb& out) const;
};

// FUNCTION: 00a63c90
void hkStorageExtendedMeshShape::getAabb(const hkTransform& localToWorld, float tolerance, hkAabb& out) const
{
  out.m_min.setAll(3.40282e+38f);
  out.m_max.setNeg4(out.m_min);
  float tol = m_triangleRadius + tolerance;
  for (int s = 0; s < m_numTrianglesSubparts; s++) {
    const TrianglesSubpart& part = m_trianglesSubparts[s];
    hkAabb sub;
    sub.m_min.setAll(3.40282e+38f);
    sub.m_max.setNeg4(out.m_min);
    for (int i = 0; i < part.m_numTriangleShapes; i++) {
      const hkVector4* v0; const hkVector4* v1; const hkVector4* v2;
      if (part.m_stridingType == 1) {
        const unsigned short* tri = (const unsigned short*)((const char*)part.m_indexBase + part.m_indexStriding * i);
        v0 = (const hkVector4*)((const char*)part.m_vertexBase + part.m_vertexStriding * tri[0]);
        v1 = (const hkVector4*)((const char*)part.m_vertexBase + part.m_vertexStriding * tri[1]);
        v2 = (const hkVector4*)((const char*)part.m_vertexBase + part.m_vertexStriding * tri[2]);
      } else {
        const int* tri = (const int*)((const char*)part.m_indexBase + part.m_indexStriding * i);
        v0 = (const hkVector4*)((const char*)part.m_vertexBase + part.m_vertexStriding * tri[0]);
        v1 = (const hkVector4*)((const char*)part.m_vertexBase + part.m_vertexStriding * tri[1]);
        v2 = (const hkVector4*)((const char*)part.m_vertexBase + part.m_vertexStriding * tri[2]);
      }
      TP q = { &localToWorld };
      F(*v0, sub, m_scaling, q);
      F(*v1, sub, m_scaling, q);
      F(*v2, sub, m_scaling, q);
    }
    sub.m_min.x -= tol; sub.m_min.y -= tol; sub.m_min.z -= tol; sub.m_min.w -= tol;
    sub.m_max.x += tol; sub.m_max.y += tol; sub.m_max.z += tol; sub.m_max.w += tol;
    out.m_min.setMin4(out.m_min, sub.m_min);
    out.m_max.setMax4(out.m_max, sub.m_max);
  }
  for (int s = 0; s < m_numShapesSubparts; s++) {
    const ShapesSubpart& part = m_shapesSubparts[s];
    for (int i = 0; i < part.m_numChildShapes; i++) {
      hkAabb sub;
      part.m_childShapes[i]->getAabb(localToWorld, tolerance, sub);
      out.m_min.setMin4(out.m_min, sub.m_min);
      out.m_max.setMax4(out.m_max, sub.m_max);
    }
  }
}
