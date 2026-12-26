// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Looks for a pair of planes that meet in a real edge, to begin with.
// NAME: hkGeometryUtil_FindFirstEdge
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct hkArrayUtil {
  static void _reserveMore(void* array, int sizeElem);           // 0x00a4dc60
};

struct hkQuadReal { float v[4]; };
class __declspec(align(16)) hkVector4 {
public:
    hkQuadReal m_quad;
    float& operator()(int i) { return m_quad.v[i]; }
    const float& operator()(int i) const { return m_quad.v[i]; }
    __forceinline void set(float a, float b, float c, float d) { m_quad.v[0] = a; m_quad.v[1] = b; m_quad.v[2] = c; m_quad.v[3] = d; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        { float& q = m_quad.v[0]; q = v1(1) * v2(2) - v1(2) * v2(1); }
        m_quad.v[1] = v1(2) * v2(0) - v1(0) * v2(2);
        m_quad.v[2] = v2(1) * v1(0) - v2(0) * v1(1);
        m_quad.v[3] = 0.0f;
    }
    __forceinline void setSub3(const hkVector4& a, const hkVector4& b) {
        m_quad.v[0] = a.m_quad.v[0] - b.m_quad.v[0];
        m_quad.v[1] = a.m_quad.v[1] - b.m_quad.v[1];
        m_quad.v[2] = a.m_quad.v[2] - b.m_quad.v[2];
    }
    __forceinline float dot3(const hkVector4& a) const {
        return (m_quad.v[0] * a.m_quad.v[0]) + (m_quad.v[1] * a.m_quad.v[1]) + (m_quad.v[2] * a.m_quad.v[2]);
    }
};

struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};

template <class T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  __forceinline hkArray(T* buf, int size, int cap) : m_data(buf), m_size(size), m_capacityAndFlags(cap | DONT_DEALLOCATE_FLAG) {}
  __forceinline ~hkArray() { releaseMemory(); }
  __forceinline void releaseMemory() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
    {
      int n = getCapacity();
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
    }
  }
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  __forceinline void pushBack(const T& e) {
    if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T));
    m_data[m_size++] = e;
  }
  __forceinline int indexOf(const T& t) const {
    for (int i = 0; i < m_size; i++) {
      if (m_data[i] == t) return i;
    }
    return -1;
  }
  T& operator[](int i) { return m_data[i]; }
  const T& operator[](int i) const { return m_data[i]; }
  int getSize() const { return m_size; }
};

template <class T, int N> struct hkInplaceArray : public hkArray<T> {
  T m_storage[N];
  __forceinline hkInplaceArray() : hkArray<T>(m_storage, 0, N) {}
  __forceinline ~hkInplaceArray() {}
};

int FUN_00b29100(hkVector4* n, const hkArray<hkVector4>& verts, int i, int j, const hkVector4& a, const hkVector4& b);

// FUNCTION: 00b29770
int FUN_00b29770(const hkArray<hkVector4>& verts, int& outI, int& outJ, const hkVector4& p0, const hkVector4& p1)
{
  hkInplaceArray<Pair, 32> used;
  float s = -1.0f;
  while (!(s > -1.192092896e-07F)) {
    Pair best;
    best.a = -1;
    best.b = -1;
    float bestDot = -3.40282e+38f;
    for (int i = 0; i < verts.getSize(); i++) {
      for (int j = i + 1; j < verts.getSize(); j++) {
        float d = verts[i].dot3(verts[j]);
        if (d > bestDot && d < (double)0.9f) {
          Pair p;
          p.a = i;
          p.b = j;
          if (used.indexOf(p) == -1) {
            outI = i;
            outJ = j;
            best.a = i;
            best.b = j;
            bestDot = d;
          }
        }
      }
    }
    if (best.a == -1) return 1;
    used.pushBack(best);
    const hkVector4& vb = verts[outJ];
    const hkVector4& va = verts[outI];
    hkVector4 n;
    hkVector4 diff;
    n.setCross(va, vb);
    if (FUN_00b29100(&n, verts, outI, outJ, p1, p0) == 1) return 1;
    diff.setSub3(p1, p0);
    const float* pn = &n(0);
    const float* pd = &diff(0);
    s = pn[0] * pd[0] + pn[1] * pd[1] + pn[2] * pd[2];
  }
  return 0;
}
