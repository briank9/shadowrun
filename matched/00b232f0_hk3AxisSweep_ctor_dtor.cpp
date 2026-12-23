// STATUS: PARTIAL
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Sets up the collision broad phase: stores the world box, computes the scaling to 16-bit coordinates, and creates the border node, the axis lists and the marker nodes.
// NOTE: same size, 15 instructions differ, all x87 operand choice (second clamp in the search loop, the three divisions, one add against a lea). Untested guess: VS2005 RTM instead of SP1. Names partly guessed; o0, s0, q0 are doubles so that they are loaded once before the loop.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;
typedef float hkReal;
inline void* operator new(unsigned, void* p) { return p; }
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cl);             // 0xa49ed0
  static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkArrayUtil { static void _reserveMore(void* array, int elemSize); static void _reserve(void* array, int n, int elemSize); };
template <class T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
  __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  __forceinline T* begin() { return m_data; }
  __forceinline int getSize() const { return m_size; }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline void reserve(int n) { if (getCapacity() < n) { int c = 2 * getCapacity(); hkArrayUtil::_reserve(this, n < c ? c : n, sizeof(T)); } }
  __forceinline void pushBack(const T& t) { if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T)); m_data[m_size++] = t; }
  __forceinline void pushBackUnchecked(const T& t) { m_data[m_size++] = t; }
  __forceinline T& expandOne() { if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T)); return m_data[m_size++]; }
};
struct hkQuadReal { hkReal v[4]; };
class __declspec(align(16)) hkVector4 {
public:
  hkQuadReal m_quad;
  __forceinline hkReal& operator()(int i) { return m_quad.v[i]; }
  __forceinline const hkReal& operator()(int i) const { return m_quad.v[i]; }
  __forceinline void operator=(const hkVector4& a) { *(int*)&m_quad.v[0] = *(const int*)&a.m_quad.v[0]; *(int*)&m_quad.v[1] = *(const int*)&a.m_quad.v[1]; *(int*)&m_quad.v[2] = *(const int*)&a.m_quad.v[2]; *(int*)&m_quad.v[3] = *(const int*)&a.m_quad.v[3]; }
  __forceinline hkVector4() {}
  __forceinline hkVector4(const hkVector4& a) { *this = a; }
  __forceinline void setAll(hkReal x) { m_quad.v[0] = x; m_quad.v[1] = x; m_quad.v[2] = x; m_quad.v[3] = x; }
  __forceinline void setZero4() { m_quad.v[0] = m_quad.v[1] = m_quad.v[2] = m_quad.v[3] = 0.0f; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { m_quad.v[0] = a.m_quad.v[0] - b.m_quad.v[0]; m_quad.v[1] = a.m_quad.v[1] - b.m_quad.v[1]; m_quad.v[2] = a.m_quad.v[2] - b.m_quad.v[2]; m_quad.v[3] = a.m_quad.v[3] - b.m_quad.v[3]; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { m_quad.v[0] = a.m_quad.v[0] + b.m_quad.v[0]; m_quad.v[1] = a.m_quad.v[1] + b.m_quad.v[1]; m_quad.v[2] = a.m_quad.v[2] + b.m_quad.v[2]; m_quad.v[3] = a.m_quad.v[3] + b.m_quad.v[3]; }
  __forceinline void mul4(const hkVector4& a) { m_quad.v[0] *= a.m_quad.v[0]; m_quad.v[1] *= a.m_quad.v[1]; m_quad.v[2] *= a.m_quad.v[2]; m_quad.v[3] *= a.m_quad.v[3]; }
  __forceinline void mul4(hkReal r) { m_quad.v[0] *= r; m_quad.v[1] *= r; m_quad.v[2] *= r; m_quad.v[3] *= r; }
  __forceinline void setMul4(hkReal r, const hkVector4& a) { m_quad.v[0] = r * a.m_quad.v[0]; m_quad.v[1] = r * a.m_quad.v[1]; m_quad.v[2] = r * a.m_quad.v[2]; m_quad.v[3] = r * a.m_quad.v[3]; }
  __forceinline void setMin4(const hkVector4& a, const hkVector4& b) {
    m_quad.v[0] = a.m_quad.v[0] < b.m_quad.v[0] ? a.m_quad.v[0] : b.m_quad.v[0];
    m_quad.v[1] = a.m_quad.v[1] < b.m_quad.v[1] ? a.m_quad.v[1] : b.m_quad.v[1];
    m_quad.v[2] = a.m_quad.v[2] < b.m_quad.v[2] ? a.m_quad.v[2] : b.m_quad.v[2];
    m_quad.v[3] = a.m_quad.v[3] < b.m_quad.v[3] ? a.m_quad.v[3] : b.m_quad.v[3];
  }
  __forceinline void setMax4(const hkVector4& a, const hkVector4& b) {
    m_quad.v[0] = a.m_quad.v[0] > b.m_quad.v[0] ? a.m_quad.v[0] : b.m_quad.v[0];
    m_quad.v[1] = a.m_quad.v[1] > b.m_quad.v[1] ? a.m_quad.v[1] : b.m_quad.v[1];
    m_quad.v[2] = a.m_quad.v[2] > b.m_quad.v[2] ? a.m_quad.v[2] : b.m_quad.v[2];
    m_quad.v[3] = a.m_quad.v[3] > b.m_quad.v[3] ? a.m_quad.v[3] : b.m_quad.v[3];
  }
  __forceinline void setNeg4(const hkVector4& a) { m_quad.v[0] = -a.m_quad.v[0]; m_quad.v[1] = -a.m_quad.v[1]; m_quad.v[2] = -a.m_quad.v[2]; m_quad.v[3] = -a.m_quad.v[3]; }
};
union hkIntUnion64 { hkUint16 u16[4]; hkUint32 u32[2]; };
extern const hkVector4 g_quantMax;                     // 0x1164150
void ExtUse(void*);
struct hkpBroadPhaseHandle { hkUint32 m_id; };
struct hkpBroadPhase {
  virtual ~hkpBroadPhase();
  char pad_4[0x1c];
  hkpBroadPhase();                                     // 0xb28ac0
};
struct hkp3AxisSweep : hkpBroadPhase {
  typedef hkUint16 BpInt;
  struct hkpBpNode { BpInt min_y, min_z, max_y, max_z, min_x, max_x; hkUint32 m_handle; };
  struct hkpBpEndPoint { BpInt m_value; BpInt m_nodeIndex; };
  struct hkpBpAxis { hkArray<hkpBpEndPoint> m_endPoints; };
  struct hkpBpMarker { BpInt m_nodeIndex; BpInt m_value; hkArray<BpInt> m_overlappingObjects; };
  hkVector4 m_aabbMin;                  // +0x20
  hkVector4 m_aabbMax;                  // +0x30
  hkVector4 m_offsetLow;                // +0x40
  hkVector4 m_offsetHigh;               // +0x50
  hkVector4 m_scale;                    // +0x60
  hkArray<hkpBpNode> m_nodes;           // +0x70
  hkpBpAxis m_axis[3];                  // +0x7c
  int m_numMarkers;                     // +0xa0
  int m_ld2NumMarkers;                  // +0xa4
  hkpBpMarker* m_markers;               // +0xa8
  hkReal m_intToFloatFloorCorrection;   // +0xac
  hkp3AxisSweep(const hkVector4& aabbMin, const hkVector4& aabbMax, int numMarkers);
};
// FUNCTION: 00b232f0
hkp3AxisSweep::hkp3AxisSweep(const hkVector4& aabbMin, const hkVector4& aabbMax, int numMarkers)
  : m_aabbMin(aabbMin), m_aabbMax(aabbMax)
{
  if (numMarkers == 0) numMarkers = 1;
  int ld2 = -1;
  for (int n = numMarkers; n > 0; n >>= 1) ld2++;
  m_nodes.reserve(255);
  m_offsetLow.setZero4();
  m_offsetHigh.setZero4();
  m_scale.setAll(1.0f);
  {
    hkReal lo = 10.0f, hi = 11.0f;
    double o0 = m_offsetHigh(0); double s0 = m_scale(0); double q0 = g_quantMax(0);
    for (int i = 0; i < 23; i++) {
      hkReal mid = (hi + lo) * 0.5f;
      hkReal in = mid + 1.0f;
      hkVector4 x;
      x(0) = in + o0;
      x(1) = in + m_offsetHigh(1);
      x(2) = in + m_offsetHigh(2);
      x(3) = in + m_offsetHigh(3);
      x(0) *= s0;
      x(1) *= m_scale(1);
      x(2) *= m_scale(2);
      x(3) *= m_scale(3);
      if (!(x(0) < q0)) x(0) = g_quantMax(0);
      if (!(x(1) < g_quantMax(1))) x(1) = g_quantMax(1);
      if (!(x(2) < g_quantMax(2))) x(2) = g_quantMax(2);
      if (!(x(3) < g_quantMax(3))) x(3) = g_quantMax(3);
      if (!(o0 < x(0))) x(0) = m_offsetHigh(0);
      if (!(m_offsetHigh(1) < x(1))) x(1) = m_offsetHigh(1);
      if (!(m_offsetHigh(2) < x(2))) x(2) = m_offsetHigh(2);
      if (!(m_offsetHigh(3) < x(3))) x(3) = m_offsetHigh(3);
      x(0) += 65536.0f;
      x(1) += 65536.0f;
      x(2) += 65536.0f;
      x(3) += 65536.0f;
      hkUint16 v = hkUint16(*(hkUint32*)&x(0) >> 7) | 1;
      if (v < 12) lo = mid; else hi = mid;
    }
    m_intToFloatFloorCorrection = (hi + lo) * 0.5f - 11.0f;
  }
  hkVector4 diff; diff.setSub4(aabbMax, aabbMin);
  hkVector4 inv; { hkReal o = 1.0f; inv(0) = o / diff(0); inv(1) = o / diff(1); inv(2) = o / diff(2); } inv(3) = 0.0f;
  m_scale.setAll(65532.0f);
  m_scale.mul4(inv);
  m_offsetLow.setNeg4(aabbMin);
  hkVector4 r; r.setMul4(1.0f / 65532.0f, diff);
  m_offsetHigh.setAdd4(m_offsetLow, r);
  m_scale(3) = 0.0f; m_offsetLow(3) = 0.0f; m_offsetHigh(3) = 0.0f;

  hkpBpNode& node0 = m_nodes.expandOne();
  node0.min_z = 0; node0.min_y = 0; node0.min_x = 0;
  int markers2 = 1 << ld2;
  m_axis[0].m_endPoints.reserve(512 - 2 + 2 * markers2);
  m_axis[1].m_endPoints.reserve(512);
  m_axis[2].m_endPoints.reserve(512);
  {
    hkpBpEndPoint ep; ep.m_nodeIndex = 0; ep.m_value = 0;
    m_axis[0].m_endPoints.pushBackUnchecked(ep);
    m_axis[1].m_endPoints.pushBackUnchecked(ep);
    m_axis[2].m_endPoints.pushBackUnchecked(ep);
  }
  m_ld2NumMarkers = ld2;
  const int n1 = markers2 - 1;
  m_numMarkers = n1;
  m_markers = 0;
  if (n1 != 0) m_markers = (hkpBpMarker*)hkThreadMemory::getInstance().allocateChunk(n1 * sizeof(hkpBpMarker), 0x1f);
  for (int i = 0; i < m_numMarkers; i++) {
    hkpBpMarker& marker = *new (&m_markers[i]) hkpBpMarker;
    hkpBpEndPoint ep;
    ep.m_nodeIndex = BpInt(m_nodes.getSize());
    ep.m_value = BpInt((i + 1) << (16 - m_ld2NumMarkers));
    marker.m_nodeIndex = ep.m_nodeIndex;
    marker.m_value = ep.m_value;
    hkpBpNode& node = m_nodes.expandOne();
    node.min_x = BpInt(m_axis[0].m_endPoints.getSize());
    m_axis[0].m_endPoints.pushBackUnchecked(ep);
    ep.m_value |= 1;
    node.max_x = BpInt(m_axis[0].m_endPoints.getSize());
    m_axis[0].m_endPoints.pushBackUnchecked(ep);
    node.m_handle = (i * sizeof(hkpBpMarker)) | 1;
    node.min_z = 0; node.min_y = 0;
    node.max_z = 1; node.max_y = 1;
  }
  node0.max_x = BpInt(m_axis[0].m_endPoints.getSize());
  node0.max_y = BpInt(m_axis[1].m_endPoints.getSize());
  node0.max_z = BpInt(m_axis[2].m_endPoints.getSize());
  {
    hkpBpEndPoint ep; ep.m_nodeIndex = 0; ep.m_value = 0xfffd;
    m_axis[0].m_endPoints.pushBackUnchecked(ep);
    m_axis[1].m_endPoints.pushBackUnchecked(ep);
    m_axis[2].m_endPoints.pushBackUnchecked(ep);
  }
}
