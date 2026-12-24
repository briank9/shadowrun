// STATUS: 89.4% only esi/edi swapped throughout (orig: key/part in esi, this in edi); code otherwise identical
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the triangle shape for a key in the buffer: finds the mesh part, reads the three vertices with their scale and sets radius and welding.
// hkpMeshShape::getChildShape: build an hkpTriangleShape in the caller's buffer from the indexed, scaled vertices.
typedef unsigned short hkUint16;
typedef unsigned hkUint32;
typedef unsigned hkpShapeKey;
typedef float hkReal;

struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline void set(float a, float b, float c, float d = 0.0f) { x = a; y = b; z = c; w = d; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
typedef __declspec(align(16)) int hkpShapeBuffer[128];

struct hkReferencedObject {
  void* vfptr_dummy;
};

struct hkpTriangleShape {
  void* vfptr;
  hkUint16 m_memSizeAndFlags;
  hkUint16 m_referenceCount;
  int m_userData;
  int m_type;
  hkReal m_radius;
  hkUint16 m_weldingInfo;
  unsigned char m_weldingType;
  unsigned char m_isExtruded;
  int pad_18[2];
  hkVector4 m_vertices[3];
  hkVector4 m_extrusion;
  static void* operator new(unsigned, void* p) throw() { return p; }
  static void operator delete(void*, void*) throw() {}
  __forceinline hkpTriangleShape(hkReal radius, hkUint16 welding, int weldingType);
  __forceinline void setVertex(int i, const hkVector4& v) { m_vertices[i] = v; }
};
extern void* hkpTriangleShape_vftable;   // 0xfccfac

__forceinline hkpTriangleShape::hkpTriangleShape(hkReal radius, hkUint16 welding, int weldingType)
{
  m_referenceCount = 1;
  m_userData = 0;
  m_radius = radius;
  m_type = 5;
  vfptr = &hkpTriangleShape_vftable;
  m_weldingInfo = welding;
  m_weldingType = (unsigned char)weldingType;
  m_extrusion.setZero4();
  m_isExtruded = 0;
}

struct Subpart {
  const float* m_vertexBase;      // +0x00
  int m_vertexStriding;           // +0x04
  int m_numVertices;              // +0x08
  const void* m_indexBase;        // +0x0c
  unsigned char m_stridingType;   // +0x10
  int m_indexStriding;            // +0x14
  int m_numTriangles;             // +0x18
  char pad_1c[0x30 - 0x1c];
  int m_triangleOffset;           // +0x30
};

struct hkpMeshShape {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual const hkpTriangleShape* getChildShape(hkpShapeKey key, hkpShapeBuffer& buffer) const;   // slot 5
  hkVector4 m_scaling;            // +0x10
  int m_numBitsForSubpartIndex;   // +0x20
  Subpart* m_subparts;            // +0x24
  int m_numSubparts;              // +0x28
  int pad_2c;
  hkUint16* m_weldingInfo;        // +0x30
  int m_weldingInfoSize;          // +0x34
  int m_weldingInfoCap;           // +0x38
  unsigned char m_weldingType;    // +0x3c
  hkReal m_radius;                // +0x40
};

// FUNCTION: 00a62400
const hkpTriangleShape* hkpMeshShape::getChildShape(hkpShapeKey key, hkpShapeBuffer& buffer) const
{
  const hkUint32 triangleIndex = key & (~0U >> m_numBitsForSubpartIndex);
  const hkUint32 subPartIndex = key >> (32 - m_numBitsForSubpartIndex);
  const Subpart& part = m_subparts[subPartIndex];

  const hkReal* vf0 = 0;
  const hkReal* vf1 = 0;
  const hkReal* vf2 = 0;
  const void* triangleIndices = (const char*)part.m_indexBase + part.m_indexStriding * triangleIndex;
  if (part.m_stridingType == 1) {
    const hkUint16* triangle = (const hkUint16*)triangleIndices;
    vf0 = (const hkReal*)((const char*)part.m_vertexBase + part.m_vertexStriding * triangle[0]);
    vf1 = (const hkReal*)((const char*)part.m_vertexBase + part.m_vertexStriding * triangle[1]);
    vf2 = (const hkReal*)((const char*)part.m_vertexBase + part.m_vertexStriding * triangle[2]);
  } else {
    const hkUint32* triangle = (const hkUint32*)triangleIndices;
    vf0 = (const hkReal*)((const char*)part.m_vertexBase + part.m_vertexStriding * triangle[0]);
    vf1 = (const hkReal*)((const char*)part.m_vertexBase + part.m_vertexStriding * triangle[1]);
    vf2 = (const hkReal*)((const char*)part.m_vertexBase + part.m_vertexStriding * triangle[2]);
  }

  hkVector4 vertex0; vertex0.set(m_scaling.x * vf0[0], vf0[1] * m_scaling.y, vf0[2] * m_scaling.z);
  hkVector4 vertex1; vertex1.set(m_scaling.x * vf1[0], vf1[1] * m_scaling.y, vf1[2] * m_scaling.z);
  hkVector4 vertex2; vertex2.set(m_scaling.x * vf2[0], vf2[1] * m_scaling.y, vf2[2] * m_scaling.z);

  hkUint16 welding = (m_weldingInfoSize == 0) ? 0 : m_weldingInfo[part.m_triangleOffset + triangleIndex];
  hkpTriangleShape* triangleShape = new (buffer) hkpTriangleShape(m_radius, welding, m_weldingType);
  triangleShape->setVertex(0, vertex0);
  triangleShape->setVertex(1, vertex1);
  triangleShape->setVertex(2, vertex2);
  return triangleShape;
}
