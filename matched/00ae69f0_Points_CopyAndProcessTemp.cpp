// STATUS: MATCH
// DOES: [Physics] Works out the smallest ball around a set of points.
// NAME: hkGeometryUtil_createMinBoundingSphere
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);
  void deallocate(void* p);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct __declspec(align(16)) hkVector4 { float v[4]; hkVector4() {} hkVector4(const hkVector4& o) { v[0]=o.v[0]; v[1]=o.v[1]; v[2]=o.v[2]; v[3]=o.v[3]; } };
template<class T> inline void hkDeallocate(T* const& p) { hkThreadMemory::getInstance().deallocate(p); }
template<class T> inline T* hkAllocate(int n, int cls) { return (T*)hkThreadMemory::getInstance().allocateChunk(n * sizeof(T), cls); }
struct hkStridedVertices {
  const float* m_vertices;
  int m_numVertices;
  int m_striding;
};
hkVector4 Havok_ReadVec4Mode(const hkVector4* pts, int n, int flag, float tol);   // 0xae5d90

// FUNCTION: 00ae69f0
hkVector4 Points_CopyAndProcessTemp(const hkStridedVertices& sv, float tol)
{
  hkVector4* tmp = hkAllocate<hkVector4>(sv.m_numVertices, 7);
  int stride = sv.m_striding / 4;
  int idx = 0;
  for (int i = 0; i < sv.m_numVertices; i++) {
    unsigned k = idx;
    tmp[i].v[0] = sv.m_vertices[k];
    tmp[i].v[1] = sv.m_vertices[k + 1];
    tmp[i].v[2] = sv.m_vertices[k + 2];
    idx += stride;
  }
  hkVector4 r = Havok_ReadVec4Mode(tmp, sv.m_numVertices, 0, tol);
  hkDeallocate<hkVector4>(tmp);
  return r;
}
