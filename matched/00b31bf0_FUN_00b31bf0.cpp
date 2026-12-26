// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the convex hull of sorted points: splits them into halves, builds both hulls and joins them; tries again when points had to be left out.
// NAME: hkGeomHull_BuildRecursive
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct hkArrayUtil {
  static void _reserve(void* array, int numElem, int sizeElem);   // 0x00a4dbe0
  static void _reserveMore(void* array, int sizeElem);           // 0x00a4dc60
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
    m_data[m_size] = e; ++m_size;
  }
  T& operator[](int i) { return m_data[i]; }
  const T& operator[](int i) const { return m_data[i]; }
  int getSize() const { return m_size; }
  hkArray& operator=(const hkArray& other); // 0xb33a50
};
struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) : m_bool(b) {}
    operator bool() const { return m_bool != 0; }
};
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
typedef hkArray<hkVector4> VArr;
struct Config {
    char f0;
    hkBool center;   // +1
    hkBool weld;     // +2
    char f3;
    float tolerance; // +4
};
template <class T, int N> struct hkInplaceArray : hkArray<T> {
    T m_storage[N];
    hkInplaceArray() : hkArray<T>(m_storage, 0, N) {}
};
struct Edge { unsigned short vertex, next, prev, other; };
struct Hull {
    hkVector4* vertices;
    hkInplaceArray<Edge, 128> edges;
    Hull(); // 0xb34350
    void SetPoint(int); // 0xb33d60
    void SetLine(int, int); // 0xb33dc0
    void SetTriangle(int, int, int); // 0xb33e60
};
void Hull_Refine(Hull*, int, int, const Config*, hkBool*); // 0xb2e2f0
void Hull_Merge(const Config*, Hull*, Hull*, Hull*); // 0xb30fc0

// FUNCTION: 00b31bf0
void Hull_Build(const Config* cfg, VArr* points, int lo, int hi, Hull* out)
{
    int count = 0;
    for (int i = lo; i < hi + 1; ++i)
        count += ((*points)[i].w == 0.0f) ? 1 : 0;

    if (count > 3) {
        int mid = (lo + hi) / 2;
        Hull left;
        left.vertices = points->m_data;
        Hull right;
        right.vertices = points->m_data;
        hkBool changed = true;
        while (changed) {
            while (changed) {
                left.edges.m_size = 0;
                Hull_Build(cfg, points, lo, mid, &left);
                Hull_Refine(&left, lo, mid, cfg, &changed);
            }
            changed = true;
            while (changed) {
                right.edges.m_size = 0;
                Hull_Build(cfg, points, mid + 1, hi, &right);
                Hull_Refine(&right, mid + 1, hi, cfg, &changed);
            }
            changed = true;
            Hull_Refine(&left, lo, hi, cfg, &changed);
            hkBool rightChanged = true;
            Hull_Refine(&right, lo, hi, cfg, &rightChanged);
            changed = changed || rightChanged;
        }
        if (!left.edges.getSize()) {
            for (int j = 0; j < right.edges.getSize(); ++j)
                out->edges.pushBack(right.edges[j]);
        } else if (!right.edges.getSize()) {
            for (int j = 0; j < left.edges.getSize(); ++j)
                out->edges.pushBack(left.edges[j]);
        } else {
            Hull_Merge(cfg, &left, &right, out);
        }
        if (!out->edges.getSize())
            static_cast<hkArray<Edge>&>(out->edges) = left.edges;
    } else {
        out->vertices = points->m_data;
        hkInplaceArray<int, 3> indices;
        for (int j = lo; j < hi + 1; ++j)
            if ((*points)[j].w == 0.0f) indices.pushBack(j);
        switch (count) {
        case 0: break;
        case 1: out->SetPoint(indices[0]); break;
        case 2: out->SetLine(indices[0], indices[1]); break;
        default: out->SetTriangle(indices[0], indices[1], indices[2]); break;
        }
    }
}
