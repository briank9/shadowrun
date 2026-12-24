// STATUS: MATCH
// DOES: [Physics] Gets supporting vertices of the child shape and adds the translation to each.
// NAME: hkpConvexTranslateShape::convertVertexIdsToVertices
// FLAGS: /O2 /Gy
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void add(const hkVector4& a) { x += a.x; y += a.y; hkReal& t = z; t = t + a.z; }
};
struct hkpChildShape { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
  virtual void convertVertexIdsToVertices(const void* ids, int numIds, hkVector4* verticesOut) const; };
struct hkpConvexTranslateShape {
  int pad[6];
  hkpChildShape* m_childShape;     // +0x18
  int m_1c;
  hkVector4 m_translation;         // +0x20
  void convertVertexIdsToVertices(const void* ids, int numIds, hkVector4* verticesOut) const;
};
// FUNCTION: 00a68c10
void hkpConvexTranslateShape::convertVertexIdsToVertices(const void* ids, int numIds, hkVector4* verticesOut) const
{
  m_childShape->convertVertexIdsToVertices(ids, numIds, verticesOut);
  const int n = numIds;
  hkVector4* out = verticesOut;
  for (int i = 0; i < n; i++) {
    hkVector4& o = out[i];
    o.add(m_translation);
  }
}
