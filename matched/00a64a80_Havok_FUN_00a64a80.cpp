// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: hkExtendedMeshShape::hkExtendedMeshShape(const hkMeshShape*)
// DOES: [Physics] Builds an extended mesh collision shape from a plain mesh shape by copying its triangle parts and welding data.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // 0x195b754
struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);            // 0xa49c70
  void deallocateChunk(void* p, int nbytes, int cls);  // 0xa49ce0
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
void hkArrayUtil_reserve(void* arr, int n, int elemSize);   // 0xa4dbe0
template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, LOCKED_FLAG = 0x40000000, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  hkArray() { m_data = 0; m_size = 0; m_capacityAndFlags = DONT_DEALLOCATE_FLAG; }
  int getSize() const { return m_size; }
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  T& operator[](int i) { return m_data[i]; }
  const T& operator[](int i) const { return m_data[i]; }
  static void copy(T* dst, const T* src, int n) { for (int i = 0; i < n; ++i) dst[i] = src[i]; }
  __forceinline hkArray& operator=(const hkArray& a) {
    if (getCapacity() < a.getSize()) {
      if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      {
        int n = getCapacity();
        hkThreadMemory& mem = hkThreadMemory::getInstance();
        mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
      }
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      m_data = (T*)mem.allocateChunk(a.getSize() * sizeof(T), 0x15);
      m_capacityAndFlags = (m_capacityAndFlags & LOCKED_FLAG) | a.getSize();
    }
    m_size = a.getSize();
    copy(m_data, a.m_data, m_size);
    return *this;
  }
  __forceinline void reserve(int n) {
    const int cap = getCapacity();
    if (cap < n) {
      int cap2 = 2 * cap;
      int newSize = (n < cap2) ? cap2 : n;
      hkArrayUtil_reserve(this, newSize, sizeof(T));
    }
  }
  __forceinline void setSize(int n) { reserve(n); m_size = n; }
};
typedef float hkReal;
typedef unsigned int hkpShapeKey;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
struct hkBaseObject { virtual ~hkBaseObject(); };
struct hkReferencedObject : public hkBaseObject { unsigned short m_memSizeAndFlags; short m_referenceCount; };
struct hkShape : public hkReferencedObject { int m_userData; int m_type; };
struct hkShapeContainer { virtual ~hkShapeContainer(); };
struct hkShapeCollection : public hkShape, public hkShapeContainer {
  bool m_disableWelding;
  hkShapeCollection(int type);                          // 0xa6dd70
  virtual ~hkShapeCollection();
};

struct hkMeshShape : public hkShapeCollection {
  struct Subpart {
    const float* m_vertexBase;
    int m_vertexStriding;
    int m_numVertices;
    const void* m_indexBase;
    char m_stridingType;
    char m_materialIndexStridingType;
    int m_indexStriding;
    int m_numTriangles;                                 // +0x18
    const void* m_materialIndexBase;
    int m_materialIndexStriding;
    const void* m_materialBase;
    int m_materialStriding;
    int m_numMaterials;
    int m_triangleOffset;
  };
  hkVector4 m_scaling;                                  // +0x20
  int m_numBitsForSubpartIndex;                         // +0x30
  hkArray<Subpart> m_subparts;                          // +0x34
  hkArray<unsigned short> m_weldingInfo;                // +0x40
  unsigned char m_weldingType;                          // +0x4c
  hkReal m_radius;                                      // +0x50
  virtual ~hkMeshShape();
  const Subpart& getSubPart(hkpShapeKey shapeKey) const {
    int subpartIndex = shapeKey >> (32 - m_numBitsForSubpartIndex);
    return m_subparts[subpartIndex];
  }
};

struct hkExtendedMeshShape : public hkShapeCollection {
  struct TrianglesSubpart {
    char m_type;
    char m_materialIndexStridingType;
    const void* m_materialIndexBase;                    // +0x04
    int m_materialIndexStriding;
    const void* m_materialBase;
    int m_materialStriding;
    int m_numMaterials;
    int m_numTriangleShapes;                            // +0x18
    const float* m_vertexBase;
    int m_vertexStriding;
    int m_numVertices;
    const void* m_indexBase;
    char m_stridingType;                                // +0x2c
    int m_indexStriding;
    int m_triangleOffset;
  };
  struct ShapesSubpart { char pad[0x70]; };
  hkVector4 m_scaling;                                  // +0x20
  int m_numBitsForSubpartIndex;                         // +0x30
  hkArray<TrianglesSubpart> m_trianglesSubparts;        // +0x34
  hkArray<ShapesSubpart> m_shapesSubparts;              // +0x40
  hkArray<unsigned short> m_weldingInfo;                // +0x4c
  unsigned char m_weldingType;                          // +0x58
  hkReal m_radius;                                      // +0x5c
  hkExtendedMeshShape(const hkMeshShape* meshShape);
  virtual ~hkExtendedMeshShape();
};

// FUNCTION: 00a64a80
hkExtendedMeshShape::hkExtendedMeshShape(const hkMeshShape* meshShape) : hkShapeCollection(2)
{
  m_scaling = meshShape->m_scaling;
  m_radius = meshShape->m_radius;
  m_numBitsForSubpartIndex = meshShape->m_numBitsForSubpartIndex;
  m_weldingType = meshShape->m_weldingType;
  m_weldingInfo = meshShape->m_weldingInfo;
  m_trianglesSubparts.setSize(meshShape->m_subparts.getSize());
  for (int i = 0; i < meshShape->m_subparts.getSize(); ++i) {
    m_trianglesSubparts[i].m_numTriangleShapes = meshShape->getSubPart(i).m_numTriangles;
    m_trianglesSubparts[i].m_materialIndexBase = meshShape->getSubPart(i).m_materialIndexBase;
    m_trianglesSubparts[i].m_materialIndexStriding = meshShape->getSubPart(i).m_materialIndexStriding;
    m_trianglesSubparts[i].m_materialIndexStridingType = meshShape->getSubPart(i).m_materialIndexStridingType;
    m_trianglesSubparts[i].m_materialBase = meshShape->getSubPart(i).m_materialBase;
    m_trianglesSubparts[i].m_materialStriding = meshShape->getSubPart(i).m_materialStriding;
    m_trianglesSubparts[i].m_numMaterials = meshShape->getSubPart(i).m_numMaterials;
    m_trianglesSubparts[i].m_vertexBase = meshShape->getSubPart(i).m_vertexBase;
    m_trianglesSubparts[i].m_vertexStriding = meshShape->getSubPart(i).m_vertexStriding;
    m_trianglesSubparts[i].m_numVertices = meshShape->getSubPart(i).m_numVertices;
    m_trianglesSubparts[i].m_indexBase = meshShape->getSubPart(i).m_indexBase;
    m_trianglesSubparts[i].m_stridingType = meshShape->getSubPart(i).m_stridingType;
    m_trianglesSubparts[i].m_indexStriding = meshShape->getSubPart(i).m_indexStriding;
  }
}
