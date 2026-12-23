// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Adds a triangles subpart to a storage extended mesh and copies its vertices, indices, material indices and materials into its own storage.
// FUNCTION: 00a59a90
typedef float hkReal;
typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long DAT_0195b754;
struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(DAT_0195b754); }
};
struct hkArrayUtil { static void _reserve(void* array, int numElem, int sizeElem); static void _reserveMore(void* array, int elemSize); };
template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
  __forceinline int getSize() const { return m_size; }
  __forceinline int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  __forceinline T* begin() { return m_data; }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline T& back() { return m_data[m_size - 1]; }
  __forceinline void reserve(int n) { const int capacity = getCapacity(); if (capacity < n) { const int cap2 = 2 * capacity; const int newSize = (n < cap2) ? cap2 : n; hkArrayUtil::_reserve(this, newSize, sizeof(T)); } }
  __forceinline T& expandOne() { if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T)); return m_data[m_size++]; }
  __forceinline void pushBack(const T& t) { if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T)); m_data[m_size] = t; m_size++; }
  __forceinline T* expandBy(int n) { const int oldSize = m_size; const int newSize = oldSize + n; reserve(newSize); m_size = newSize; return m_data + oldSize; }
};
template <typename T> __forceinline const T* addByteOffsetConst(const T* p, int n) { return (const T*)((const char*)p + n); }
template <typename T> __forceinline T* addByteOffset(T* p, int n) { return (T*)((char*)p + n); }

struct hkBaseObject { virtual ~hkBaseObject() {} };
struct hkReferencedObject : hkBaseObject {
  hkUint16 m_memSizeAndFlags;
  short m_referenceCount;
  __forceinline hkReferencedObject() : m_referenceCount(1) {}
  __forceinline void addReference() const { if (m_memSizeAndFlags != 0) const_cast<hkReferencedObject*>(this)->m_referenceCount++; }
  static __forceinline void* operator new(unsigned int n) {
    hkReferencedObject* b = static_cast<hkReferencedObject*>(hkThreadMemory::getInstance().allocateChunk(n, 0x23));
    b->m_memSizeAndFlags = (hkUint16)n;
    return b;
  }
  static void operator delete(void* p) {}
};
struct hkConvexShape : hkReferencedObject {};
struct hkMeshMaterial { hkUint32 m_filterInfo; };
extern const hkMeshMaterial hkExtendedMeshShape_defaultMaterial;  // 0xfeaf50

struct hkExtendedMeshShape {
  struct Subpart {
    char m_type;
    char m_materialIndexStridingType;
    const void* m_materialIndexBase;
    int m_materialIndexStriding;
    const hkMeshMaterial* m_materialBase;
    int m_materialStriding;
    int m_numMaterials;
  };
  struct TrianglesSubpart : Subpart {
    int m_numTriangleShapes;
    const float* m_vertexBase;
    int m_vertexStriding;
    int m_numVertices;
    const void* m_indexBase;
    char m_stridingType;
    int m_indexStriding;
    int m_triangleOffset;
    __forceinline TrianglesSubpart() { m_type = 0; m_materialIndexStridingType = 1; m_materialIndexStriding = 0; m_materialStriding = 0; m_numMaterials = 1; m_materialBase = 0; m_materialIndexBase = 0; }
  };
  struct ShapesSubpart : Subpart {
    const hkConvexShape* const* m_childShapes;
    int m_numChildShapes;
    char pad20[0x50];
    ShapesSubpart& operator=(const ShapesSubpart& p);
  };
};
struct hkStorageExtendedMeshShape {
  struct MeshSubpartStorage : hkReferencedObject {
    hkArray<hkReal> m_vertices;
    hkArray<hkUint16> m_indices16;
    hkArray<hkUint32> m_indices32;
    hkArray<hkUint8> m_materialIndices8;
    hkArray<hkUint32> m_materials;
    hkArray<hkUint16> m_materialIndices16;
    __forceinline MeshSubpartStorage() {}
    virtual ~MeshSubpartStorage();
  };
  struct ShapeSubpartStorage : hkReferencedObject {
    hkArray<const hkConvexShape*> m_shapes;
    hkArray<hkUint8> m_materialIndices8;
    hkArray<hkUint32> m_materials;
    hkArray<hkUint16> m_materialIndices16;
    __forceinline ShapeSubpartStorage() {}
    virtual ~ShapeSubpartStorage();
  };
  char pad00[0x34];
  hkArray<hkExtendedMeshShape::TrianglesSubpart> m_trianglesSubparts;
  hkArray<hkExtendedMeshShape::ShapesSubpart> m_shapesSubparts;
  char pad4c[0x14];
  hkArray<MeshSubpartStorage*> m_meshstorage;
  hkArray<ShapeSubpartStorage*> m_shapestorage;
  void addTrianglesSubpart(const hkExtendedMeshShape::TrianglesSubpart& partIn);
  void addShapesSubpart(const hkExtendedMeshShape::ShapesSubpart& partIn);
};

template <typename PART, typename STORAGE>
__forceinline void copyMaterials(PART& part, const PART& partIn, const int& numIndices, STORAGE& storage)
{
  part.m_materialIndexStridingType = partIn.m_materialIndexStridingType;
  if (partIn.m_materialIndexBase)
  {
    if (partIn.m_materialIndexStridingType == 1)
    {
      if (partIn.m_materialIndexStriding == 0)
      {
        storage.m_materialIndices8.pushBack(*static_cast<const hkUint8*>(partIn.m_materialIndexBase));
        part.m_materialIndexBase = &storage.m_materialIndices8.back();
      }
      else
      {
        hkUint8* dst = storage.m_materialIndices8.expandBy(numIndices);
        part.m_materialIndexBase = dst;
        const hkUint8* src = static_cast<const hkUint8*>(partIn.m_materialIndexBase);
        for (int i = 0; i < numIndices; i++) { dst[i] = *src; src = addByteOffsetConst(src, partIn.m_materialIndexStriding); }
      }
    }
    else
    {
      if (partIn.m_materialIndexStriding == 0)
      {
        storage.m_materialIndices16.pushBack(*static_cast<const hkUint16*>(partIn.m_materialIndexBase));
        part.m_materialIndexBase = &storage.m_materialIndices16.back();
      }
      else
      {
        hkUint16* dst = storage.m_materialIndices16.expandBy(numIndices);
        part.m_materialIndexBase = dst;
        const hkUint16* src = static_cast<const hkUint16*>(partIn.m_materialIndexBase);
        for (int i = 0; i < numIndices; i++) { dst[i] = *src; src = addByteOffsetConst(src, partIn.m_materialIndexStriding); }
      }
    }
    part.m_materialIndexStriding = partIn.m_materialIndexStriding;
    if (part.m_materialIndexStriding)
    {
      switch (part.m_materialIndexStridingType)
      {
        case 1: part.m_materialIndexStriding = sizeof(hkUint8); break;
        case 2: part.m_materialIndexStriding = sizeof(hkUint16); break;
      }
    }
  }
  else
  {
    part.m_materialIndexBase = 0;
    part.m_materialIndexStriding = 0;
  }
  if (part.m_materialIndexBase)
  {
    if (partIn.m_materialStriding == 0)
    {
      storage.m_materials.pushBack(*(const hkUint32*)partIn.m_materialBase);
      part.m_materialStriding = 0;
      part.m_numMaterials = 1;
    }
    else
    {
      hkUint32* dst = storage.m_materials.expandBy(partIn.m_numMaterials);
      const hkUint32* src = (const hkUint32*)partIn.m_materialBase;
      for (int i = 0; i < partIn.m_numMaterials; i++) { dst[i] = *src; src = addByteOffsetConst(src, partIn.m_materialStriding); }
      part.m_materialStriding = sizeof(hkUint32);
      part.m_numMaterials = partIn.m_numMaterials;
    }
    part.m_materialBase = (const hkMeshMaterial*)storage.m_materials.begin();
  }
  else
  {
part.m_numMaterials = 1; part.m_materialBase = &hkExtendedMeshShape_defaultMaterial; part.m_materialStriding = 0; part.m_materialIndexBase = part.m_materialBase;
  }
}

__forceinline int calcNumIndices(int numIdx, int numTri) { switch (numIdx) { case 1: return numTri + 2; case 2: return numTri * 2 + 1; default: return numTri * 3; } }
void hkStorageExtendedMeshShape::addTrianglesSubpart(const hkExtendedMeshShape::TrianglesSubpart& partIn)
{
  hkExtendedMeshShape::TrianglesSubpart& part = m_trianglesSubparts.expandOne();
  part = hkExtendedMeshShape::TrianglesSubpart();
  m_meshstorage.pushBack(new MeshSubpartStorage);
  MeshSubpartStorage& storage = *m_meshstorage.back();
  {
    hkReal* dst = storage.m_vertices.expandBy(partIn.m_numVertices * 3);
    const hkReal* src = partIn.m_vertexBase;
    for (int i = 0; i < partIn.m_numVertices; i++)
    {
      dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2];
      dst += 3;
      src = addByteOffsetConst(src, partIn.m_vertexStriding);
    }
    part.m_vertexBase = storage.m_vertices.begin();
    part.m_vertexStriding = sizeof(hkReal) * 3;
    part.m_numVertices = partIn.m_numVertices;
  }
  const void* indexBase;
  if (partIn.m_stridingType == 1)
  {
    const int numIdx = partIn.m_indexStriding / sizeof(hkUint16);
    part.m_indexStriding = (numIdx <= 2 ? numIdx : 3) * sizeof(hkUint16);
    const int numTri = partIn.m_numTriangleShapes; int numIndices; switch (numIdx) { case 1: numIndices = numTri + 2; break; case 2: numIndices = numTri * 2 + 1; break; default: numIndices = numTri * 3; break; }
    hkUint16* dst = storage.m_indices16.expandBy(numIndices);
    const hkUint16* src = static_cast<const hkUint16*>(partIn.m_indexBase);
    indexBase = dst;
    for (int i = 0; i < partIn.m_numTriangleShapes; i++)
    {
      dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2];
      dst = addByteOffset(dst, part.m_indexStriding);
      src = addByteOffsetConst(src, partIn.m_indexStriding);
    }
  }
  else
  {
    const int numIdx = partIn.m_indexStriding / sizeof(hkUint32);
    part.m_indexStriding = (numIdx <= 2 ? numIdx : 3) * sizeof(hkUint32);
    const int numTri = partIn.m_numTriangleShapes; int numIndices; switch (numIdx) { case 1: numIndices = numTri + 2; break; case 2: numIndices = numTri * 2 + 1; break; default: numIndices = numTri * 3; break; }
    hkUint32* dst = storage.m_indices32.expandBy(numIndices);
    const hkUint32* src = static_cast<const hkUint32*>(partIn.m_indexBase);
    indexBase = dst;
    for (int i = 0; i < partIn.m_numTriangleShapes; i++)
    {
      dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2];
      dst = addByteOffset(dst, part.m_indexStriding);
      src = addByteOffsetConst(src, partIn.m_indexStriding);
    }
  }
  part.m_stridingType = partIn.m_stridingType;
  part.m_numTriangleShapes = partIn.m_numTriangleShapes;
  part.m_indexBase = indexBase;
  copyMaterials(part, partIn, partIn.m_numTriangleShapes, storage);
}
