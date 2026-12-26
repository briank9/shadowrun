// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Copies points to a list of vectors when needed and builds their convex hull.
// NAME: hkGeometryUtil_BuildHull
// Havok: repack strided vertices into a 16-byte hkVector4 array (unless already aligned 16-stride), then submit.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
void hkArrayUtil_reserve(void* arr, int n, int elemSize);   // 0xa4dbe0
template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  hkArray() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
  ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
      int n = m_capacityAndFlags & CAPACITY_MASK;
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
    }
  }
  void reserve(int n) {
    int cap = m_capacityAndFlags & CAPACITY_MASK;
    if (cap < n) {
      int cap2 = 2 * cap;
      int newSize = (n < cap2) ? cap2 : n;
      hkArrayUtil_reserve(this, newSize, sizeof(T));
    }
  }
  T* expandBy(int n) {
    int oldSize = m_size;
    int newSize = oldSize + n;
    reserve(newSize);
    T* ret = m_data + oldSize;
    m_size = newSize;
    return ret;
  }
  T& expandOne() { return *expandBy(1); }
};
struct hkVector4 { float x, y, z, w; };
struct hkStridedVertices {
  const float* m_vertices;
  int m_numVertices;
  int m_striding;
};
void Submit(const hkVector4* v, int n, int a, int b, int c);   // 0xb32220

// FUNCTION: 00ae6ab0
void Phys_ConvertAndSubmit(const hkStridedVertices& sv, int a, int b, int c)
{
  int striding = sv.m_striding;
  if (striding == 16 && ((unsigned)sv.m_vertices & 0xf) == 0) {
    Submit((const hkVector4*)sv.m_vertices, sv.m_numVertices, a, b, c);
    return;
  }
  hkArray<hkVector4> verts;
  int stride = striding / 4;
  int j = 0;
  for (int i = 0; i < sv.m_numVertices; i++) {
    hkVector4& v = verts.expandOne();
    v.x = sv.m_vertices[j];
    v.y = sv.m_vertices[j + 1];
    v.z = sv.m_vertices[j + 2];
    j += stride;
  }
  Submit(verts.m_data, sv.m_numVertices, a, b, c);
}
