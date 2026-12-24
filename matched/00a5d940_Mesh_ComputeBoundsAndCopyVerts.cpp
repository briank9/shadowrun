// STATUS: MATCH (100%)
// COMPILER: RTM
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Packs the corner points of a convex collision shape into one byte per coordinate, relative to the bounding box of the shape, four points at a time.
// NAME: hkpPackedConvexVerticesShape::compressVertexData
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
typedef unsigned char hkUint8;

struct hkThreadMemory {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);
  virtual void onStackUnderflow(void* p);
  char pad_4[0x1c];
  char* m_stackCurrent;                                // +0x20
  char pad_24[4];
  char* m_stackBase;                                   // +0x28
  char* m_stackEnd;                                    // +0x2c
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void* allocateStack(int nbytesin) {
    int nbytes = (nbytesin + 16) & ~15;
    char* current = m_stackCurrent;
    char* next = current + nbytes;
    if (next <= m_stackEnd) {
      m_stackCurrent = next;
      return current;
    }
    return onStackOverflow(nbytes);
  }
  void deallocateStack(void* p) {
    m_stackCurrent = (char*)p;
    if (p == m_stackBase) onStackUnderflow(p);
  }
};
template <typename T> inline T* hkAllocateStack(int n) {
  return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T));
}
template <typename T> inline void hkDeallocateStack(T* p) {
  hkThreadMemory::getInstance().deallocateStack(p);
}

typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a(0) - b.x; y = a(1) - b.y; z = a(2) - b.z; w = a(3) - b.w; }
    __forceinline void load3(const float* p) { x = p[0]; y = p[1]; z = p[2]; }
    __forceinline void setAdd3(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; }
    __forceinline void mul3(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; }
};
struct hkAabb { hkVector4 m_min; hkVector4 m_max; };

struct hkAabbUtil {
  static void __cdecl calcAabb(const float* vertexArray, int numVertices, int striding, hkAabb& aabbOut);
};
struct hkString {
  static void __cdecl memCpy(void* dst, const void* src, int nbytes);
};

struct hkpPackedConvexVerticesShape {
  struct FourVectors { hkUint8 m_x[4]; hkUint8 m_y[4]; hkUint8 m_z[4]; };
  char pad_0[0x20];
  hkVector4 m_aabbMin;                                 // +0x20
  hkVector4 m_aabbExtents;                             // +0x30
  FourVectors m_vertices[16];                          // +0x40
  void compressVertexData(const float* vertexIn, int byteStriding, int numVertices);
};

__forceinline void transformVertex(hkVector4& t, const hkVector4& v, const hkVector4& offset, const hkVector4& scale) { t.setAdd3(v, offset); t.mul3(scale); }

template<class T> inline const T* hkAddByteOffsetConst(const T* p, int off) { return (const T*)((const char*)p + off); }
#define HK_TRANSPOSE4_SWAP(a,b) t = a; a = b; b = t
#define HK_TRANSPOSE4(v0,v1,v2,v3) { hkReal t; \
	HK_TRANSPOSE4_SWAP( v0(1), v1(0) ); \
	HK_TRANSPOSE4_SWAP( v0(2), v2(0) ); \
	HK_TRANSPOSE4_SWAP( v0(3), v3(0) ); \
	HK_TRANSPOSE4_SWAP( v1(2), v2(1) ); \
	HK_TRANSPOSE4_SWAP( v1(3), v3(1) ); \
	HK_TRANSPOSE4_SWAP( v2(3), v3(2) ); }
struct hkMath { static inline int hkToIntFast(hkReal r) { return int(r); } };
// FUNCTION: 00a5d940
void hkpPackedConvexVerticesShape::compressVertexData(const float* vertexIn, int byteStriding, int numVertices)
{
  {
    hkAabb aabb;
    hkAabbUtil::calcAabb(vertexIn, numVertices, byteStriding, aabb);
    m_aabbMin = aabb.m_min;
    m_aabbExtents.setSub4(aabb.m_max, aabb.m_min);
  }
  int paddedSize = (numVertices + 3) & ~3;
  *(int*)&m_aabbMin.w = numVertices | 0x3f000000;

  hkVector4* verts = hkAllocateStack<hkVector4>(paddedSize);
  {
    for (int i = 0; i < numVertices; i++) {
      verts[i].load3(hkAddByteOffsetConst(vertexIn, i * byteStriding));
    }
    for (int i = numVertices; i < paddedSize; i++) {
      verts[i] = verts[numVertices - 1];
    }
  }

  hkVector4 scale;
  scale.x = 1.0f / m_aabbExtents.x; scale.y = 1.0f / m_aabbExtents.y; scale.z = 1.0f / m_aabbExtents.z;
  scale.x = scale.x * 255.0; scale.y = scale.y * 255.0; scale.z = scale.z * 255.0;
  hkVector4 offset;
  offset(0) = m_aabbExtents(0) * (double)(0.5f / 255.0f); offset(1) = m_aabbExtents(1) * (double)(0.5f / 255.0f); offset(2) = m_aabbExtents(2) * (double)(0.5f / 255.0f);
  offset.x = offset.x - m_aabbMin.x; offset.y = offset.y - m_aabbMin.y; offset.z = offset.z - m_aabbMin.z;

  FourVectors* packed = hkAllocateStack<FourVectors>(paddedSize / 4);
  int j = 0;
  {
    for (int i = 0; i < paddedSize; i += 4, j++) { FourVectors* fv = packed + j;
      hkVector4 t0, t1, t2, t3;
      transformVertex(t0, verts[i], offset, scale);
      transformVertex(t1, verts[i + 1], offset, scale);
      transformVertex(t2, verts[i + 2], offset, scale);
      transformVertex(t3, verts[i + 3], offset, scale);
      HK_TRANSPOSE4(t0, t1, t2, t3);
      fv->m_x[0] = (hkUint8)hkMath::hkToIntFast(t0(0)); fv->m_x[1] = (hkUint8)hkMath::hkToIntFast(t0(1)); fv->m_x[2] = (hkUint8)hkMath::hkToIntFast(t0(2)); fv->m_x[3] = (hkUint8)hkMath::hkToIntFast(t0(3));
      fv->m_y[0] = (hkUint8)hkMath::hkToIntFast(t1(0)); fv->m_y[1] = (hkUint8)hkMath::hkToIntFast(t1(1)); fv->m_y[2] = (hkUint8)hkMath::hkToIntFast(t1(2)); fv->m_y[3] = (hkUint8)hkMath::hkToIntFast(t1(3));
      fv->m_z[0] = (hkUint8)hkMath::hkToIntFast(t2(0)); fv->m_z[1] = (hkUint8)hkMath::hkToIntFast(t2(1)); fv->m_z[2] = (hkUint8)hkMath::hkToIntFast(t2(2)); fv->m_z[3] = (hkUint8)hkMath::hkToIntFast(t2(3));
    }
  }
  hkString::memCpy(m_vertices, packed, j * sizeof(FourVectors));
  hkDeallocateStack(packed);
  hkDeallocateStack(verts);
}
