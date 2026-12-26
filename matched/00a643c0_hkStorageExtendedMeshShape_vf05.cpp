// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the triangle with the given key in the buffer of the caller, or returns the child shape, moved and turned if needed.
// NAME: hkExtendedMeshShape_getChildShape
// hkExtendedMeshShape::getChildShape (4.5 layout): triangle subparts build an hkTriangleShape in the buffer,
// shape subparts wrap the child in a translate/transform shape when an offset is set.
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
struct hkTransform { hkVector4 m_rotation[3]; hkVector4 m_translation; };
typedef __declspec(align(16)) int hkpShapeBuffer[128];

struct hkpShape;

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

struct hkpConvexTranslateShape {
  char body[0x30];
  static void* operator new(unsigned, void* p) throw() { return p; }
  static void operator delete(void*, void*) throw() {}
  hkpConvexTranslateShape(const hkpShape* child, const hkVector4& translation);
};
struct hkpConvexTransformShape {
  char body[0x60];
  static void* operator new(unsigned, void* p) throw() { return p; }
  static void operator delete(void*, void*) throw() {}
  hkpConvexTransformShape(const hkpShape* child, const hkTransform& transform);
};

struct TrianglesSubpart {
  char pad_00[0x1c];
  const float* m_vertexBase;      // +0x1c
  int m_vertexStriding;           // +0x20
  int m_numVertices;              // +0x24
  const void* m_indexBase;        // +0x28
  unsigned char m_stridingType;   // +0x2c
  int m_indexStriding;            // +0x30
  int m_triangleOffset;           // +0x34
};

struct ShapesSubpart {
  char pad_00[0x18];
  const hkpShape* const* m_childShapes;  // +0x18
  int m_numChildShapes;           // +0x1c
  char m_offsetSet;               // +0x20
  char m_rotationSet;             // +0x21
  char pad_22[0x0e];
  hkTransform m_transform;        // +0x30
};

struct hkpExtendedMeshShape {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual const hkpShape* getChildShape(hkpShapeKey key, hkpShapeBuffer& buffer) const;   // slot 5
  hkVector4 m_scaling;                    // +0x10
  int m_numBitsForSubpartIndex;           // +0x20
  TrianglesSubpart* m_trianglesSubparts;  // +0x24
  int m_numTrianglesSubparts;             // +0x28
  int pad_2c;
  ShapesSubpart* m_shapesSubparts;        // +0x30
  int m_numShapesSubparts;                // +0x34
  int pad_38;
  hkUint16* m_weldingInfo;                // +0x3c
  int m_weldingInfoSize;                  // +0x40
  int m_weldingInfoCap;                   // +0x44
  unsigned char m_weldingType;            // +0x48
  hkReal m_radius;                        // +0x4c
};

template<class T> inline T J_(T x) { return x ? x : x; }
__forceinline float Pad(float a) { float q = a; return q; }
// FUNCTION: 00a643c0
const hkpShape* hkpExtendedMeshShape::getChildShape(hkpShapeKey key, hkpShapeBuffer& buffer) const
{
  const hkUint32 subpartIndex = (key & 0x7fffffff) >> (32 - m_numBitsForSubpartIndex);
  const hkUint32 terminalIndex = key & (~0U >> m_numBitsForSubpartIndex);

  if ((key & 0x80000000) == 0)
  {
    const TrianglesSubpart& part = m_trianglesSubparts[subpartIndex];
    const int striding = part.m_vertexStriding;
    const hkReal* vf0;
    const hkReal* vf1;
    const hkReal* vf2;
    const void* triangleIndices = (const char*)part.m_indexBase + part.m_indexStriding * terminalIndex;
    if (part.m_stridingType == 1) {
      const hkUint16* triangle = (const hkUint16*)triangleIndices;
      vf0 = (const hkReal*)((const char*)part.m_vertexBase + striding * triangle[0]);
      vf1 = (const hkReal*)((const char*)part.m_vertexBase + striding * triangle[1]);
      vf2 = (const hkReal*)((const char*)part.m_vertexBase + striding * triangle[2]);
    } else {
      const hkUint32* triangle = (const hkUint32*)triangleIndices;
      vf0 = (const hkReal*)((const char*)part.m_vertexBase + striding * triangle[0]);
      vf1 = (const hkReal*)((const char*)part.m_vertexBase + striding * triangle[1]);
      vf2 = (const hkReal*)((const char*)part.m_vertexBase + striding * triangle[2]);
    }

    hkVector4 vertex0; vertex0.set(vf0[0] * J_(&m_scaling.x)[0], vf0[1] * m_scaling.y, vf0[2] * m_scaling.z);
    hkVector4 vertex1; vertex1.set(m_scaling.x * vf1[0], vf1[1] * m_scaling.y, vf1[2] * m_scaling.z);
    hkVector4 vertex2; vertex2.set(m_scaling.x * vf2[0], vf2[1] * m_scaling.y, vf2[2] * m_scaling.z);

    hkUint16 welding = (m_weldingInfoSize == 0) ? 0 : m_weldingInfo[part.m_triangleOffset + terminalIndex];
    hkpTriangleShape* triangleShape = new (buffer) hkpTriangleShape(m_radius, welding, m_weldingType);
    triangleShape->setVertex(0, vertex0);
    triangleShape->setVertex(1, vertex1);
    triangleShape->setVertex(2, vertex2);
    return (const hkpShape*)triangleShape;
  }

  const ShapesSubpart& part = m_shapesSubparts[subpartIndex];
  const hkpShape* childShape = part.m_childShapes[terminalIndex];
  if (part.m_offsetSet)
  {
    if (!part.m_rotationSet)
      return (const hkpShape*)new (buffer) hkpConvexTranslateShape(childShape, part.m_transform.m_translation);
    return (const hkpShape*)new (buffer) hkpConvexTransformShape(childShape, part.m_transform);
  }
  return childShape;
}
