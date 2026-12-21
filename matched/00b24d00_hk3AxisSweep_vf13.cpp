// STATUS: 71.0% layout/calls/loops right; x87 clamp stack shape differs (orig keeps fld st(0) copies of the 65532 clip vector loaded from .rdata; here a static const is folded to a literal), collect IV base +0x24 vs +0x1c, a few spill slots
// NAME: hk3AxisSweep::vf13
// SIZE: 1772
// FLAGS: /O2 /Gy /GS-
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

typedef unsigned int hkUint32;
typedef unsigned short hkUint16;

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
template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  hkArray() : m_size(0) {}
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      hkDeallocateChunk<T>(m_data, getCapacity(), 0x15);
  }
  __forceinline void pushBackUnchecked(const T& e) { m_data[m_size] = e; m_size++; }
};
template <typename T> struct hkLocalArray : public hkArray<T> {
  T* m_localMemory;
  __forceinline hkLocalArray() {}
  __forceinline void init(int capacity) {
    this->m_data = hkAllocateStack<T>(capacity);
    this->m_capacityAndFlags = capacity | hkArray<T>::DONT_DEALLOCATE_FLAG;
    m_localMemory = this->m_data;
  }
  __forceinline ~hkLocalArray() { hkDeallocateStack<T>(m_localMemory); }
};

struct hkQuadReal { float v[4]; };
__forceinline float min2(float x, float y) { return x < y ? x : y; }
__forceinline float min2b(float x, float y) { return y > x ? x : y; }
template<class T> __forceinline T minT(T x, T y) { return x < y ? x : y; }
__forceinline float max2(float x, float y) { return x > y ? x : y; }
__forceinline float max2b(float x, float y) { return y < x ? x : y; }

union hkIntUnion64 { hkUint16 u16[4]; hkUint32 u32[2]; };
struct hkVector4 {
    hkQuadReal m_quad;
    void setZero4() { m_quad.v[0] = 0; m_quad.v[1] = 0; m_quad.v[2] = 0; m_quad.v[3] = 0; }
    float& operator()(int i) { return m_quad.v[i]; }
    void setAdd4(const hkVector4& a, const hkVector4& b) {
        m_quad.v[0] = a.m_quad.v[0] + b.m_quad.v[0]; m_quad.v[1] = a.m_quad.v[1] + b.m_quad.v[1];
        m_quad.v[2] = a.m_quad.v[2] + b.m_quad.v[2]; 
    }
    void mul4(const hkVector4& a) {
        m_quad.v[0] *= a.m_quad.v[0]; m_quad.v[1] *= a.m_quad.v[1];
        m_quad.v[2] *= a.m_quad.v[2]; 
    }
    __forceinline void setMin4(const hkVector4& a, const hkVector4& b) {
        m_quad.v[0] = b.m_quad.v[0] > a.m_quad.v[0] ? a.m_quad.v[0] : b.m_quad.v[0];
        m_quad.v[1] = b.m_quad.v[1] > a.m_quad.v[1] ? a.m_quad.v[1] : b.m_quad.v[1];
        m_quad.v[2] = b.m_quad.v[2] > a.m_quad.v[2] ? a.m_quad.v[2] : b.m_quad.v[2];
        
    }
    __forceinline void setMax4(const hkVector4& a, const hkVector4& b) {
        m_quad.v[0] = max2b(a.m_quad.v[0], b.m_quad.v[0]);
        m_quad.v[1] = max2b(a.m_quad.v[1], b.m_quad.v[1]);
        m_quad.v[2] = max2b(a.m_quad.v[2], b.m_quad.v[2]);
        
    }
};

union QU { hkVector4 x; hkUint32 i[4]; };
__forceinline void quantize(QU& u, const hkVector4& in, const hkVector4& offset, const hkVector4& scale,
                            const hkVector4& min, const hkVector4& max, hkIntUnion64& out)
{
    u.x.setAdd4(offset, in);
    u.x.mul4(scale);
    u.x.setMin4(u.x, max);
    u.x.setMax4(u.x, min);
    u.x(0) = float(u.x(0) + 65536.0);
    out.u16[0] = hkUint16(u.i[0] >> 7);
    u.x(1) = float(u.x(1) + 65536.0);
    out.u16[1] = hkUint16(u.i[1] >> 7);
    u.x(2) = float(u.x(2) + 65536.0);
    out.u16[2] = hkUint16(u.i[2] >> 7);
}

struct hkAabb { hkVector4 min, max; };
static const __declspec(align(16)) float g_sweepMaxF[4] = { 65532.0f, 65532.0f, 65532.0f, 65532.0f };
#define g_sweepMax (*(const hkVector4*)g_sweepMaxF)
struct Quantized { unsigned x, y, z, pad; };

struct EndPoint { hkUint16 value, nodeIndex; };
struct Axis : hkArray<EndPoint> {
    EndPoint* lowerBound(EndPoint* begin, EndPoint* end, unsigned value); // 0xb1f110
    __forceinline void range(unsigned lo, unsigned hi, hkUint16& min, hkUint16& max) {
        EndPoint* base = m_data;
        EndPoint* last = base + m_size - 2;
        min = (hkUint16)(lowerBound(base + 1, last, lo) - base);
        max = (hkUint16)(lowerBound(base + 1, last, hi) - 1 - base);
    }
};

struct Marker { hkUint16 nodeIndex, pad; hkArray<hkUint16> active; };
union PackedYZ { struct { hkUint16 y, z; }; unsigned both; };
struct Bounds { PackedYZ min, max; };
struct Node {
    unsigned minYZ, maxYZ;
    hkUint16 minX, maxX;
    unsigned handle;

    __forceinline void collect(const Bounds& box, hkArray<const Node*>& out) const {
        if (((maxYZ - box.min.both) | (box.max.both - minYZ)) & 0x80008000) return;
        if (handle & 1) return;
        out.pushBackUnchecked(this);
    }
};

__forceinline void toggle(unsigned* bits, int i) {
    int word = i >> 5;
    unsigned mask = 1u << (i & 31);
    bits[word] ^= mask;
}
__forceinline void clearBit(unsigned* bits, int i) {
    int word = i >> 5;
    unsigned mask = 1u << (i & 31);
    bits[word] &= ~mask;
}

struct hkBroadPhaseHandle;

struct hk3AxisSweep {
    int pad00[16];
    hkVector4 offsetLow, offsetHigh, scale;
    hkArray<Node> nodes;
    Axis x, y, z;
    int numMarkers, markerBits;
    Marker* markers;

    __declspec(noalias) void convertNodes(hkArray<const Node*>& nodesIn, hkArray<hkBroadPhaseHandle*>& out); // 0xb23d00

    __forceinline void convert(const hkAabb& aabb, QU& u, hkIntUnion64& min, Quantized& lo, Quantized& hi) const
    {
        hkVector4 zero;
        zero.setZero4();
        hkIntUnion64 max;
        quantize(u, aabb.min, offsetLow, scale, zero, g_sweepMax, min);
        quantize(u, aabb.max, offsetHigh, scale, zero, g_sweepMax, max);
        lo.x = min.u16[0] & 0xfffe;
        lo.y = min.u16[1] & 0xfffe;
        lo.z = min.u16[2] & 0xfffe;
        hi.x = max.u16[0] | 1;
        hi.y = max.u16[1] | 1;
        hi.z = max.u16[2] | 1;
    }

    __forceinline void sweep(unsigned* bits, const Quantized& lo, const Quantized& hi) const {
        EndPoint* p = x.m_data + 1;
        if (numMarkers) {
            int index = (int)lo.x >> (16 - markerBits);
            if (index > 0) {
                Marker& marker = markers[index - 1];
                toggle(bits, marker.nodeIndex);
                hkUint16* id = marker.active.m_data;
                for (int j = marker.active.m_size - 1; j >= 0; --j) toggle(bits, *id++);
                const Node& node = nodes.m_data[marker.nodeIndex];
                for (EndPoint* q = x.m_data + node.minX + 1, *last = x.m_data + node.maxX; q < last; ++q) {
                    if (!(q->value & 1)) clearBit(bits, q->nodeIndex);
                }
                p = x.m_data + node.minX + 1;
            }
        }
        for (; p->value < lo.x; ++p) toggle(bits, p->nodeIndex);
        for (; p->value < hi.x; ++p)
            if (!(p->value & 1)) toggle(bits, p->nodeIndex);
    }

    __forceinline void collect(const unsigned* bits, const Bounds& box, hkArray<const Node*>& out) const {
        const Node* row = nodes.m_data;
        const unsigned* end = bits + (nodes.m_size >> 5) + 1;
        for (const unsigned* it = bits; it < end; ++it, row += 32) {
            unsigned mask = *it;
            const Node* p = row;
            while (mask) {
                if (mask & 15) {
                    if (mask & 1) p[0].collect(box, out);
                    if (mask & 2) p[1].collect(box, out);
                    if (mask & 4) p[2].collect(box, out);
                    if (mask & 8) p[3].collect(box, out);
                }
                p += 4;
                mask >>= 4;
            }
        }
    }
    void vf13(const hkAabb& aabb, hkArray<hkBroadPhaseHandle*>& out);
};

// FUNCTION: 00b24d00
void hk3AxisSweep::vf13(const hkAabb& aabb, hkArray<hkBroadPhaseHandle*>& out)
{
    struct Frame {
        union { QU u; Bounds box; };
        hkLocalArray<const Node*> arr;
        union { hkIntUnion64 min; hkVector4 minPad; };
        Quantized lo, hi;
    };
    __declspec(align(16)) Frame f;
    hkLocalArray<const Node*>& nodesOut = f.arr;
    nodesOut.init(nodes.m_size);
    {
        int count = nodes.m_size;
        unsigned* bits = hkAllocateStack<unsigned>((count >> 5) + 8);
        hkVector4* block = (hkVector4*)bits;
        for (int i = count >> 7; i >= 0; --i) (block++)->setZero4();

        Quantized& lo = f.lo; Quantized& hi = f.hi;
        convert(aabb, f.u, f.min, lo, hi);
        sweep(bits, lo, hi);

        Bounds& box = f.box;
        y.range(lo.y, hi.y, box.min.y, box.max.y);
        z.range(lo.z, hi.z, box.min.z, box.max.z);
        collect(bits, box, nodesOut);
        hkDeallocateStack(bits);
    }
    convertNodes(nodesOut, out);
}
