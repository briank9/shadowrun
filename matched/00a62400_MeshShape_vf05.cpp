// STATUS: MATCH
// FLAGS: /O2 /Gy
typedef unsigned short hkUint16; typedef unsigned hkUint32; typedef unsigned hkpShapeKey; typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d = 0.0f) { x = a; y = b; z = c; w = d; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w;  }
};
struct hkBaseObject { virtual void v0(); };
struct hkReferencedObject : hkBaseObject { hkUint16 m_memSizeAndFlags; short m_referenceCount; __forceinline hkReferencedObject() : m_referenceCount(1) {} };
struct hkpShape : hkReferencedObject { int m_userData; int m_type; __forceinline hkpShape(int type) : m_userData(0), m_type(type) {} };
struct hkpConvexShape : hkpShape { hkReal m_radius; __forceinline hkpConvexShape(int type, hkReal radius) : hkpShape(type), m_radius(radius) {} };
struct hkpTriangleShape : hkpConvexShape {
  hkUint16 m_weldingInfo; unsigned char m_weldingType; unsigned char m_isExtruded; int pad18[2];
  hkVector4 m_vertexA, m_vertexB, m_vertexC, m_extrusion;
  virtual void v0();
  __forceinline void setWeldingInfo(hkUint16 i) { m_weldingInfo = i; }
  __forceinline void setWeldingType(int i) { m_weldingType = (unsigned char)i; }
  __forceinline hkpTriangleShape(hkReal radius, hkUint16 welding, int weldingType) : hkpConvexShape(5, radius) { setWeldingInfo(welding); setWeldingType(weldingType); m_extrusion.setZero4(); m_isExtruded = 0; }
  __forceinline void setVertex(int i, const hkVector4& v) { (&m_vertexA)[i] = v; }
  __forceinline hkVector4& getVertex(int i) { return (&m_vertexA)[i]; }
};
inline void* operator new(unsigned, void* p) { return p; }
struct Subpart {
  const float* m_vertexBase; int m_vertexStriding; int m_numVertices; const void* m_indexBase;
  unsigned char m_stridingType; int m_indexStriding; int m_numTriangles; char pad_1c[0x30 - 0x1c]; int m_triangleOffset;
};
template <class T> struct hkArray { T* m_data; int m_size; int m_cap; __forceinline const T& operator[](int i) const { return m_data[i]; } __forceinline T& operator[](int i) { return m_data[i]; } __forceinline int getSize() const { return m_size; } };
template <class T> __forceinline const T* hkAddByteOffsetConst(const void* p, int o) { return (const T*)((const char*)p + o); }
struct hkpMeshShape {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual const hkpShape* getChildShape(hkpShapeKey key, char* buffer) const;
  hkVector4 m_scaling; int m_numBitsForSubpartIndex;
  hkArray<Subpart> m_subparts; hkArray<hkUint16> m_weldingInfo; unsigned char m_weldingType; hkReal m_radius;
};
// FUNCTION: 00a62400
const hkpShape* hkpMeshShape::getChildShape( hkpShapeKey key, char* buffer) const
{
  const hkUint32 triangleIndex = key & (~0U >> m_numBitsForSubpartIndex);
  const hkUint32 subPartIndex = key >> (32 - m_numBitsForSubpartIndex);
  const Subpart& part = m_subparts[subPartIndex];
  const hkReal* vf0= 0;
  const hkReal* vf1= 0;
  const hkReal* vf2= 0;
  if (part.m_stridingType == 1) {
    const hkUint16* triangle = hkAddByteOffsetConst<hkUint16>(part.m_indexBase, part.m_indexStriding * triangleIndex);
    vf0 = hkAddByteOffsetConst<hkReal>(part.m_vertexBase, part.m_vertexStriding * triangle[0]);
    vf1 = hkAddByteOffsetConst<hkReal>(part.m_vertexBase, part.m_vertexStriding * triangle[1]);
    vf2 = hkAddByteOffsetConst<hkReal>(part.m_vertexBase, part.m_vertexStriding * triangle[2]);
  }
  else {
    const hkUint32* triangle = hkAddByteOffsetConst<hkUint32>(part.m_indexBase, part.m_indexStriding * triangleIndex);
    vf0 = hkAddByteOffsetConst<hkReal>(part.m_vertexBase, part.m_vertexStriding * triangle[0]);
    vf1 = hkAddByteOffsetConst<hkReal>(part.m_vertexBase, part.m_vertexStriding * triangle[1]);
    vf2 = hkAddByteOffsetConst<hkReal>(part.m_vertexBase, part.m_vertexStriding * triangle[2]);
  }
  hkVector4 vertex0;
  vertex0.set(m_scaling.x * vf0[0], vf0[1] * m_scaling.y, vf0[2] * m_scaling.z);
  hkVector4 vertex1;
  vertex1.set(m_scaling.x * vf1[0], vf1[1] * m_scaling.y, vf1[2] * m_scaling.z);
  hkVector4 vertex2;
  vertex2.set(m_scaling.x * vf2[0], vf2[1] * m_scaling.y, vf2[2] * m_scaling.z);
  const hkUint16 welding = (m_weldingInfo.getSize() == 0) ? 0 : m_weldingInfo[part.m_triangleOffset + triangleIndex];
  hkpTriangleShape* triangleShape = new (buffer) hkpTriangleShape(m_radius, welding, m_weldingType);
  triangleShape->setVertex(0, vertex0);
  triangleShape->setVertex(1, vertex1);
  triangleShape->setVertex(2, vertex2);
  return triangleShape;
}
// NAME: hkpMeshShape::getChildShape
// DOES: [Physics] Builds the triangle shape for a key in the buffer: finds the mesh part, reads the three vertices with their scale and sets radius and welding.
