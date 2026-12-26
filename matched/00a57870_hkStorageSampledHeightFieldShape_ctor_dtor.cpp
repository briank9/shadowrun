// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Creates a height map as a copy of another one by asking it for every height.
// NAME: hkStorageSampledHeightFieldShape_ctorCopy
typedef float hkReal;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);              // 0xa49c70
  void deallocateChunk(void* p, int nbytes, int cls);    // 0xa49ce0
  static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkArrayUtil { static void __cdecl _reserve(void* array, int numElem, int elemSize); };  // 0xa4dbe0
struct hkBool {
  char m_bool;
  __forceinline hkBool() {}
  __forceinline hkBool(bool b) { m_bool = b; }
  __forceinline hkBool(const hkBool& b) { m_bool = b.m_bool; }
  __forceinline void operator=(const hkBool& b) { m_bool = b.m_bool; }
};
template<class T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, LOCKED_FLAG = 0x40000000, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
  __forceinline int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline void releaseMemory() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      hkThreadMemory::getInstance().deallocateChunk(m_data, getCapacity() * sizeof(T), 0x15);
  }
  static __forceinline void copy(T* dst, const T* src, int n) { for (int i = 0; i < n; ++i) dst[i] = src[i]; }
  __forceinline hkArray& operator=(const hkArray& a) {
    if (getCapacity() < a.m_size) {
      releaseMemory();
      m_data = static_cast<T*>(hkThreadMemory::getInstance().allocateChunk(a.m_size * sizeof(T), 0x15));
      m_capacityAndFlags = a.m_size | (m_capacityAndFlags & LOCKED_FLAG);
    }
    m_size = a.m_size;
    copy(m_data, a.m_data, m_size);
    return *this;
  }
  __forceinline void reserve(int n) { if (getCapacity() < n) hkArrayUtil::_reserve(this, n, sizeof(T)); }
  __forceinline void setSize(int n) {
    if (getCapacity() < n) { int c = 2 * getCapacity(); hkArrayUtil::_reserve(this, n < c ? c : n, sizeof(T)); }
    m_size = n;
  }
};
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
struct hkReferencedObject {
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  __forceinline hkReferencedObject() : m_referenceCount(1) {}
  virtual ~hkReferencedObject();
  virtual void vf01(); virtual void vf02();
};
struct hkShape : hkReferencedObject {
  unsigned long m_userData;   // +0x08
  int m_type;                 // +0x0c
  __forceinline hkShape(int type) : m_userData(0), m_type(type) {}
  virtual void vf03(); virtual void vf04(); virtual void vf05(); virtual void vf06();
  virtual void vf07(); virtual void vf08(); virtual void vf09();
};
struct hkSampledHeightFieldBaseCinfo;
struct hkSampledHeightFieldShape : hkShape {
  int m_xRes;                       // +0x10
  int m_zRes;                       // +0x14
  hkReal m_heightCenter;            // +0x18
  hkBool m_useProjectionBasedHeight;// +0x1c
  hkVector4 m_intToFloatScale;      // +0x20
  hkVector4 m_floatToIntScale;
  hkVector4 m_floatToIntOffsetFloorCorrected;
  hkVector4 m_extents;              // +0x50
  __forceinline hkSampledHeightFieldShape() : hkShape(0x16) {}
  hkSampledHeightFieldShape(const hkSampledHeightFieldBaseCinfo& ci);   // 0xa6e9f0
  virtual hkReal getHeightAt(int x, int z) const;    // +0x28
  virtual hkBool getTriangleFlip() const;            // +0x2c
};
struct hkStorageSampledHeightFieldShape : hkSampledHeightFieldShape {
  hkArray<hkReal> m_storage;   // +0x60
  hkBool m_triangleFlip;       // +0x6c
  hkStorageSampledHeightFieldShape(const hkSampledHeightFieldShape* hf);
  hkStorageSampledHeightFieldShape(const hkSampledHeightFieldBaseCinfo& info, hkArray<hkReal>& samples);
  virtual ~hkStorageSampledHeightFieldShape();
};
// FUNCTION: 00a57870
hkStorageSampledHeightFieldShape::hkStorageSampledHeightFieldShape(const hkSampledHeightFieldShape* hf)
{
  m_xRes = hf->m_xRes;
  m_zRes = hf->m_zRes;
  m_triangleFlip = hf->getTriangleFlip();
  m_heightCenter = hf->m_heightCenter;
  m_intToFloatScale = hf->m_intToFloatScale;
  m_floatToIntScale = hf->m_floatToIntScale;
  m_floatToIntOffsetFloorCorrected = hf->m_floatToIntOffsetFloorCorrected;
  m_extents = hf->m_extents;
  m_storage.setSize(m_xRes * m_zRes);
  for (int z = 0; z < m_zRes; z++)
    for (int x = 0; x < m_xRes; x++)
      m_storage[z * m_xRes + x] = hf->getHeightAt(x, z);
}
