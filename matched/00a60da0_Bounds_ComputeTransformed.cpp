// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Limits a box to the size of the mopp tree, asks the tree which shapes may touch it and returns their number; the caller gives the buffer.
// NAME: hkMoppBvTreeShape_queryAabbLimited
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void deallocateChunk(void* p, int nbytes, int cls);  // 0xa49ce0
};
template <typename T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cls) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cls);
}
template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  int getSize() const { return m_size; }
  __forceinline hkArray(T* buffer, int size, int capacity)
    : m_data(buffer), m_size(size), m_capacityAndFlags(capacity | DONT_DEALLOCATE_FLAG) {}
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      hkDeallocateChunk<T>(m_data, getCapacity(), 0x15);
  }
};

struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
};
struct hkAabb {
  hkVector4 m_min;
  hkVector4 m_max;
};

struct Grid {
  int pad_0[4];
  float origin[3];   // +0x10
  float scale;       // +0x1c
  int f20;           // +0x20
  int f24;
  int f28;
  __forceinline void Set(const hkVector4& off, int a, int c);
};

struct GridRange {
  hkArray<int>* m_out;
  int pad_4[3];
  int hi[4];
  int lo[4];
  Grid* grid;
  void Compute(Grid* g, const hkAabb* p, hkArray<int>* v);
};

struct Broad {
  int pad_0[6];
  int f18;
  int f1c;
  int pad_20[8];
  hkVector4 m_offset;   // +0x40
  int Bounds_ComputeTransformed(const hkAabb& in, int* buffer, int capacity);
};

__forceinline void Grid::Set(const hkVector4& off, int a, int c)
{
  origin[0] = off.x;
  origin[1] = off.y;
  origin[2] = off.z;
  { float& q = scale; q = off.w; }
  f24 = c;
  f20 = a;
  f28 = c;
}

static inline float hkMax2(float a, float b) { return a > b ? a : b; }
static inline float hkMin2(float a, float b) { return a < b ? a : b; }

// FUNCTION: 00a60da0
int Broad::Bounds_ComputeTransformed(const hkAabb& in, int* buffer, int capacity)
{
  __declspec(align(16)) int buf[16];
  Grid& g = *(Grid*)(((unsigned)buf + 15) & ~15);
  g.Set(m_offset, f18, f1c);
  hkVector4 o = m_offset;
  float t = 16777216.0 / m_offset.w;
  hkAabb aabb;
  aabb.m_min.x = o.x;
  aabb.m_min.y = o.y;
  aabb.m_min.z = o.z;
  aabb.m_min.w = o.w;
  aabb.m_max.x = o.x + t;
  aabb.m_max.y = o.y + t;
  aabb.m_max.z = o.z + t;
  aabb.m_max.w = o.w + 0.0;
  hkAabb c = aabb;
  if (!(in.m_min.x < c.m_min.x)) c.m_min.x = in.m_min.x;
  if (!(c.m_min.y > in.m_min.y)) c.m_min.y = in.m_min.y;
  if (!(c.m_min.z > in.m_min.z)) c.m_min.z = in.m_min.z;
  if (!(c.m_min.w > in.m_min.w)) c.m_min.w = in.m_min.w;
  if (!(c.m_max.x < in.m_max.x)) c.m_max.x = in.m_max.x;
  if (!(c.m_max.y < in.m_max.y)) c.m_max.y = in.m_max.y;
  if (!(c.m_max.z < in.m_max.z)) c.m_max.z = in.m_max.z;
  if (!(c.m_max.w < in.m_max.w)) c.m_max.w = in.m_max.w;
  hkArray<int> arr(buffer, 0, capacity);
  GridRange range;
  range.Compute(&g, &c, &arr);
  return range.m_out->getSize();
}
