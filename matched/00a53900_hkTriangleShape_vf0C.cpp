// STATUS: 97.0% whole function in stock form; only the first product of addMul4 (extrusion.x * s) has its two x87 operands swapped, five times by loop unrolling
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Converts triangle vertex ids into vertex positions, moving extruded vertices along the extrusion vector and storing the id in the w component.
// FUNCTION: 00a53900
typedef float hkReal;
typedef unsigned short hkpVertexId;
extern int DAT_0110f644[];
extern hkReal DAT_0110f65c[];

struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setInt24W(int i) { *(int*)&w = i | 0x3f000000; }
  __forceinline void addMul4(hkReal s, const hkVector4& a) { (*this)(0) += s * a(0); (*this)(1) += s * a(1); (*this)(2) += s * a(2); (*this)(3) += s * a(3); }
};
struct hkTriangleShape {
  char pad00[0x20];
  hkVector4 m_vertices[3];
  hkVector4 m_extrusion;
  const hkVector4* getVertices() const { return (hkVector4*)m_vertices; }
  void convertVertexIdsToVertices(const hkpVertexId* ids, int numIds, hkVector4* verticesOut) const;
};

void hkTriangleShape::convertVertexIdsToVertices(const hkpVertexId* ids, int numIds, hkVector4* verticesOut) const
{
  for (int i = numIds - 1; i >= 0; i--)
  {
    verticesOut[0] = m_vertices[DAT_0110f644[ids[0]]];
    verticesOut[0].addMul4(DAT_0110f65c[ids[0]], m_extrusion);
    verticesOut[0].setInt24W(ids[0]);
    verticesOut++;
    ids++;
  }
}
