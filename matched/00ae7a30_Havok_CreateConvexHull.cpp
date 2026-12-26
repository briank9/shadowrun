// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the convex hull of a set of points as triangles and as planes, with time measurement.
// NAME: hkGeometryUtil_createConvexGeometry
// hkGeometryUtility::createConvexGeometry: timer list "CreateConvex"/"Hull", build hull, "planes" split, tolerances, end.
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;   // 0x195b8f8
extern unsigned long g_hkThreadMemoryTls;  // 0x195b754

struct TimerCommand {
    const char* name;
    unsigned time;
    __forceinline void setTime() { _ReadWriteBarrier(); volatile unsigned lo = (unsigned)__rdtsc(); time = lo; }
};
struct TimerCommand2 : TimerCommand {
    int pad;
    const char* name2;
};
struct TimerCommand1 : TimerCommand {
    int pad;
};
struct MonitorStream {
    int pad0;
    char* cur;
    int pad8;
    char* end;
    static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
__forceinline void TimerBeginList(const char* n, const char* n2) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand2* h = (TimerCommand2*)s.cur;
    if (h < (TimerCommand2*)s.end) {
        h->name = n;
        h->name2 = n2;
        h->setTime();
        s.cur = (char*)(h + 1);
    }
}
__forceinline void TimerEnd(const char* n) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand1* h = (TimerCommand1*)s.cur;
    if (h < (TimerCommand1*)s.end) {
        h->name = n;
        h->setTime();
        s.cur = (char*)(h + 1);
    }
}

struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
      int n = m_capacityAndFlags & CAPACITY_MASK;
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
    }
  }
};

struct hkBool {
  char m_bool;
  hkBool() {}
  hkBool(bool b) : m_bool(b) {}
};

struct Edge8 { int a, b; };
struct hkGeomHull {
  int m_pad0;
  hkArray<Edge8> m_edges;
  int m_rest[(0x410 - 0x10) / 4];
  hkGeomHull();   // 0xb34350
};

struct hkStridedVertices;
struct hkGeometry;
struct hkPlaneArray;

struct hkGeomConvexHullTolerances {
  hkBool m_runConvexityCheck;
  hkBool m_unused1;
  hkBool m_accurate;
  float m_f04, m_f08, m_f0c, m_f10, m_f14, m_f18, m_f1c, m_f20, m_f24, m_f28, m_f2c, m_f30;
  hkGeomConvexHullTolerances() {
    m_f04 = 2e-5f;
    m_f08 = 4e-6f;
    m_f0c = 1e-6f;
    m_f10 = 1e-5f;
    m_f14 = 0.05f;
    m_f18 = 1e-6f;
    m_f1c = 1e-6f;
    m_f20 = 1e-8f;
    m_f24 = 1e-6f;
    m_f28 = 1e-4f;
    m_f2c = 1e-5f;
    m_f30 = 2e-5f;
    m_runConvexityCheck = true;
  }
};

void BuildHull(const hkStridedVertices& sv, hkGeomHull& hull, hkGeometry* geom, int quality);   // 0xae6ab0
void HullToGeometry(hkGeomHull& hull, hkGeometry* geom);                                         // 0xb2fe00
hkBool BuildPlanes(const hkGeomConvexHullTolerances& tol, hkGeomHull& hull, hkGeometry* geom, hkPlaneArray* planes);   // 0xb2fed0

// FUNCTION: 00ae7a30
void Havok_CreateConvexHull(const hkStridedVertices& sv, hkGeometry* geom, hkPlaneArray* planes, int quality)
{
  TimerBeginList("LtCreateConvex", "StHull");
  hkGeomHull hull;
  BuildHull(sv, hull, geom, quality);
  HullToGeometry(hull, geom);
  TimerEnd("Stplanes");
  hkGeomConvexHullTolerances tol;
  tol.m_accurate = (quality == 2);
  BuildPlanes(tol, hull, geom, planes);
  TimerEnd("lt");
}
