// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Builds the triangles of the body that a number of planes enclose; empty when there is none.
// NAME: hkGeometryUtil_createGeometryFromPlanes
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  hkArray() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
  int getSize() const { return m_size; }
  void clear() { m_size = 0; }
  ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
      int n = m_capacityAndFlags & CAPACITY_MASK;
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
    }
  }
};
struct hkVector4 { float v[4]; };
struct Triangle { int a, b, c; };
struct hkGeometry {
  hkArray<hkVector4> m_vertices;
  hkArray<Triangle> m_triangles;
};
struct hkStridedVertices {
  const float* m_vertices;
  int m_numVertices;
  int m_striding;
};
struct Planes;
void PlanesToVertices(const Planes* planes, hkArray<hkVector4>* out);   // 0xb29a60
void BuildConvexGeometry(const hkStridedVertices* v, hkGeometry* geom, int flag);  // 0xae7bd0

// FUNCTION: 00ae7c50
void Class_ResetCounters(const Planes* planes, hkGeometry* geom) {
  hkArray<hkVector4> verts;
  PlanesToVertices(planes, &verts);
  if (verts.getSize() > 0) {
    hkStridedVertices sv;
    sv.m_numVertices = verts.getSize();
    sv.m_vertices = (const float*)verts.m_data;
    sv.m_striding = sizeof(hkVector4);
    BuildConvexGeometry(&sv, geom, 1);
  } else {
    geom->m_triangles.clear();
    geom->m_vertices.clear();
  }
}
