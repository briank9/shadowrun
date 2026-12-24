// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: hkGeometryUtil planesToVertices
// DOES: [Physics] Computes the corner points of a convex hull from its planes: finds a first edge, follows the edges, drops points outside the planes and duplicates.
// NOTE: the Havok timer (hkMonitorStream) is inline asm in the original too; no other asm.
#include <intrin.h>
typedef float hkReal;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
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
  void deallocateChunk(void* p, int nbytes, int cls);  // 0xa49ce0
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
template <typename T> __forceinline T* hkAllocateStack(int n) {
  return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T));
}
template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }
template <typename T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cls) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cls);
}
void hkArrayUtil_reserveMore(void* arr, int elemSize);      // 0xa4dc60
void hkArrayUtil_reserve(void* arr, int n, int elemSize);   // 0xa4dbe0
template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  int getSize() const { return m_size; }
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      hkDeallocateChunk<T>(m_data, getCapacity(), 0x15);
  }
  __forceinline void reserve(int n) {
    if (getCapacity() < n) {
      int cap2 = 2 * getCapacity();
      int newSize = (n < cap2) ? cap2 : n;
      hkArrayUtil_reserve(this, newSize, sizeof(T));
    }
  }
  __forceinline void setSize(int n) {
    reserve(n);
    m_size = n;
  }
  __forceinline hkArray(T* buf, int size, int cap) : m_data(buf), m_size(size), m_capacityAndFlags(cap | DONT_DEALLOCATE_FLAG) {}
  T* begin() { return m_data; }
  __forceinline void setSizeUnchecked(int n) { m_size = n; }
  __forceinline void pushBack(const T& e) {
    if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, sizeof(T));
    m_data[m_size++] = e;
  }
  __forceinline void pushBackUnchecked(const T& e) { m_data[m_size++] = e; }
  const T& operator[](int i) const { return m_data[i]; }
  T& operator[](int i) { return m_data[i]; }
};
template <typename T> struct hkLocalArray : public hkArray<T> {
  T* m_localMemory;
  __forceinline hkLocalArray(int capacity) {
    T* p = hkAllocateStack<T>(capacity); this->m_data = p; m_localMemory = p; this->m_capacityAndFlags = capacity | hkArray<T>::DONT_DEALLOCATE_FLAG;
  }
  __forceinline ~hkLocalArray() { hkDeallocateStack<T>(m_localMemory); }
};

template <typename T, int N> struct hkInplaceArray : public hkArray<T> {
  T m_storage[N];
  __forceinline hkInplaceArray() : hkArray<T>(m_storage, 0, N) {}
  __forceinline ~hkInplaceArray() {}
};
extern unsigned long g_tlsMonitorStream;               // 0x195b8f8
extern "C" const char g_endMarker[];                   // 0xf2f250 "Et"
struct hkMonitorBool { char m_bool; __forceinline hkMonitorBool(bool b) : m_bool(b) {} __forceinline operator bool() const { return m_bool != 0; } };
struct TimerCommand {
    const char* m_commandAndMonitor; unsigned int m_time0; unsigned int m_time1;
    __forceinline void setTime() {
        unsigned int ticks;
        // INLINE ASM: Havok timer
        __asm {
            rdtsc
            mov dword ptr [ticks], eax
        }
        m_time0 = ticks;
    }
};
struct TimerListCommand : TimerCommand { const char* m_nameOfFirstSplit; };
struct hkMonitorStream {
    char* m_start; char* m_end; char* m_capacity; char* m_capacityMinus16;
    static __forceinline hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(g_tlsMonitorStream); }
    __forceinline char* getEnd() { return m_end; }
    __forceinline hkMonitorBool memoryAvailable() { return m_end < m_capacityMinus16; }
    __forceinline void setEnd(char* ptr) { m_end = ptr; }
};
#define HK_TIMER_BEGIN_LIST(NAME1, NAME2) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerListCommand* h = reinterpret_cast<TimerListCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME1; h->m_nameOfFirstSplit = NAME2; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
#define HK_TIMER(NAME) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerCommand* h = reinterpret_cast<TimerCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME; h->setTime(); mStream.setEnd((char*)(h + 1)); } }

struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
  __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  __forceinline hkReal dot4xyz1(const hkVector4& a) const { return (y * a.y) + x * a.x + z * a.z + w; }
};
// a corner of the hull: position plus the three planes that meet there
struct HullVertex { hkVector4 m_point; int m_plane0, m_plane1, m_plane2; };
// an edge: the two planes, the start point and the direction
struct HullEdge { int m_plane0, m_plane1; const hkVector4* m_start; hkVector4 m_dir; };
struct hkBool { bool b; };
hkBool lessXyz(const hkVector4& a, const hkVector4& b);  // 0xb2a840
typedef hkBool (*VecLess)(const hkVector4&, const hkVector4&);
void quickSortRecursive(hkVector4* arr, int lo, int hi, VecLess cmp);  // 0xb2a170
__forceinline void hkSort(hkVector4* arr, int n, VecLess cmp) { if (n > 1) quickSortRecursive(arr, 0, n - 1, cmp); }

int findFirstEdge(const hkArray<hkVector4>& planes, int& outI, int& outJ, HullVertex& p0, HullVertex& p1);  // 0xb29770
void computeEdgeDirection(const hkArray<hkVector4>& planes, int a, int b, int c, hkVector4& dir);
void addEdgeRecursive(const HullEdge& edge, const hkArray<hkVector4>& planes, hkArray<HullEdge>& edges, hkArray<hkVector4>& verts);  // 0xb29550
void removeDuplicates(hkReal tolSq, hkArray<hkVector4>& verts, int& numOut);  // 0xb2bcf0

struct HullEdgeC : public HullEdge { __forceinline HullEdgeC(int a, int b, const hkVector4* st) { m_plane0 = a; m_plane1 = b; m_start = st; } };
__forceinline void traceEdge(const hkArray<hkVector4>& planes, const HullVertex& v, int a, int b, int other, hkArray<HullEdge>& edges, hkArray<hkVector4>& verts)
{ HullEdgeC edge(a, b, &v.m_point); computeEdgeDirection(planes, a, b, other, edge.m_dir); addEdgeRecursive(edge, planes, edges, verts); }

// a first edge of the hull; its two planes are not needed here
__forceinline int findFirstEdge(const hkArray<hkVector4>& planes, HullVertex& v0, HullVertex& v1) { int edgePlanes[2]; return findFirstEdge(planes, edgePlanes[0], edgePlanes[1], v0, v1); }
// FUNCTION: 00b29a60
int hkGeometryUtil_planesToVertices(const hkArray<hkVector4>& planesIn, hkArray<hkVector4>& verts)
{
  HK_TIMER("TtplanesToVerts");
  hkLocalArray<hkVector4> planes(planesIn.getSize());
  planes.setSizeUnchecked(planesIn.getSize());
  for (int i = 0; i < planes.getSize(); i++) planes[i] = planesIn[i];
  hkSort(planes.begin(), planes.getSize(), lessXyz);

  HullVertex v0, v1;
  if (findFirstEdge(planes, v0, v1) == 1) {
    HK_TIMER(g_endMarker);
    return 1;
  }

  {
    hkInplaceArray<HullEdge, 128> edges;
    verts.pushBack(v1.m_point);
    verts.pushBack(v0.m_point);
    { HullEdge e; e.m_plane0 = v1.m_plane0; e.m_plane1 = v1.m_plane1; edges.pushBackUnchecked(e); }
    traceEdge(planes, v0, v0.m_plane0, v0.m_plane2, v0.m_plane1, edges, verts);
    traceEdge(planes, v0, v0.m_plane1, v0.m_plane2, v0.m_plane0, edges, verts);
    traceEdge(planes, v1, v1.m_plane0, v1.m_plane2, v1.m_plane1, edges, verts);
    traceEdge(planes, v1, v1.m_plane1, v1.m_plane2, v1.m_plane0, edges, verts);
  }
  

  {
    hkVector4* in = verts.begin();
    hkVector4* out = verts.begin();
    for (int i = verts.getSize() - 1; i >= 0; in++, i--) {
      for (int j = 0; j < planes.getSize(); j++) {
        hkReal d = planes[j].dot4xyz1(*in);
        if (d > 1e-5f) goto next;
      }
      *out++ = *in;
next:;
    }
    verts.setSize(int(out - verts.begin()));
  }
  hkSort(verts.begin(), verts.getSize(), lessXyz);
  { int numOut;
  removeDuplicates(2e-5f, verts, numOut); }
  HK_TIMER(g_endMarker);
  return 0;
}
