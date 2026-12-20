// STATUS: 51.5% (1710 bytes, x87 clamp sequence, local slots and node addressing differ)
// FLAGS: /O2 /Gy /GS-
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tls_0195b754; // 0x195b754

struct hkThreadMemory {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03(); virtual void vf04();
    virtual void* allocateStack(int bytes);
    virtual void deallocateStack(void* p);
    int pad04[7];
    char* current;
    char* base;
    char* previous;
    char* limit;

    static __forceinline hkThreadMemory& getInstance() {
        return *(hkThreadMemory*)TlsGetValue(g_tls_0195b754);
    }
    __forceinline void* allocate(int size) {
        int bytes = (size + 16) & ~15;
        char* p = current;
        char* next = p + bytes;
        if (next <= limit) {
            current = next;
            return p;
        }
        return allocateStack(bytes);
    }
    __forceinline void release(void* p) {
        current = (char*)p;
        if (p == previous) deallocateStack(p);
    }
};

struct hkArrayUtil { static void reserveMore(void* array, int elemSize); }; // 0xa4dc60
template<class T> struct hkArray {
    T* data;
    int size, capacityAndFlags;
};

typedef unsigned int hkUint32;
typedef unsigned short hkUint16;
struct hkQuadReal { float v[4]; };
union hkIntUnion64 { hkUint16 u16[4]; hkUint32 u32[2]; };
struct hkVector4 {
    hkQuadReal m_quad;
    void setZero() { m_quad.v[0] = 0; m_quad.v[1] = 0; m_quad.v[2] = 0; m_quad.v[3] = 0; }
    float& operator()(int i) { return m_quad.v[i]; }
    void setAdd4(const hkVector4& a, const hkVector4& b) {
        m_quad.v[0] = a.m_quad.v[0] + b.m_quad.v[0]; m_quad.v[1] = a.m_quad.v[1] + b.m_quad.v[1];
        m_quad.v[2] = a.m_quad.v[2] + b.m_quad.v[2]; m_quad.v[3] = a.m_quad.v[3] + b.m_quad.v[3];
    }
    void mul4(const hkVector4& a) {
        m_quad.v[0] *= a.m_quad.v[0]; m_quad.v[1] *= a.m_quad.v[1];
        m_quad.v[2] *= a.m_quad.v[2]; m_quad.v[3] *= a.m_quad.v[3];
    }
    __forceinline void setMin4(const hkVector4& a, const hkVector4& b) {
        m_quad.v[0] = b.m_quad.v[0] > a.m_quad.v[0] ? a.m_quad.v[0] : b.m_quad.v[0];
        m_quad.v[1] = b.m_quad.v[1] > a.m_quad.v[1] ? a.m_quad.v[1] : b.m_quad.v[1];
        m_quad.v[2] = b.m_quad.v[2] > a.m_quad.v[2] ? a.m_quad.v[2] : b.m_quad.v[2];
        m_quad.v[3] = b.m_quad.v[3] > a.m_quad.v[3] ? a.m_quad.v[3] : b.m_quad.v[3];
    }
    __forceinline void setMax4(const hkVector4& a, const hkVector4& b) {
        m_quad.v[0] = a.m_quad.v[0] > b.m_quad.v[0] ? a.m_quad.v[0] : b.m_quad.v[0];
        m_quad.v[1] = a.m_quad.v[1] > b.m_quad.v[1] ? a.m_quad.v[1] : b.m_quad.v[1];
        m_quad.v[2] = a.m_quad.v[2] > b.m_quad.v[2] ? a.m_quad.v[2] : b.m_quad.v[2];
        m_quad.v[3] = a.m_quad.v[3] > b.m_quad.v[3] ? a.m_quad.v[3] : b.m_quad.v[3];
    }
};

__forceinline void quantize(const hkVector4& in, const hkVector4& offset, const hkVector4& scale,
                                const hkVector4& min, const hkVector4& max, hkIntUnion64& out)
{
    union { __declspec(align(16)) hkVector4 x; hkUint32 i[4]; } u;
    u.x.setAdd4(in, offset);
    u.x.mul4(scale);
    u.x.setMin4(u.x, max);
    u.x.setMax4(u.x, min);
    // Bias the clipped coordinates so bits 7 through 22 hold the integer part.
    u.x(0) = float(u.x(0) + 65536.0);
    out.u16[0] = hkUint16(u.i[0] >> 7);
    u.x(1) = float(u.x(1) + 65536.0);
    out.u16[1] = hkUint16(u.i[1] >> 7);
    u.x(2) = float(u.x(2) + 65536.0);
    out.u16[2] = hkUint16(u.i[2] >> 7);
    u.x(3) = float(u.x(3) + 65536.0);
    out.u16[3] = hkUint16(u.i[3] >> 7);
}

struct hkAabb { hkVector4 min, max; };
extern const hkVector4 g_sweepMax; // 0x1164150, 65532.0f
struct Quantized { unsigned x, y, z, pad; };

struct EndPoint { hkUint16 value, nodeIndex; };
struct Axis : hkArray<EndPoint> {
    EndPoint* lowerBound(EndPoint* begin, EndPoint* end, unsigned value); // 0xb1f110
    __forceinline void range(unsigned lo, unsigned hi, hkUint16& min, hkUint16& max) {
        EndPoint* base = data;
        EndPoint* last = base + size - 2;
        min = (hkUint16)(lowerBound(base + 1, last, lo) - base);
        max = (hkUint16)(lowerBound(base + 1, last, hi) - 1 - base);
    }
};

struct Marker { hkUint16 nodeIndex, pad; hkArray<hkUint16> active; };
struct Pair { unsigned first, second; };
union PackedYZ { struct { hkUint16 y, z; }; unsigned both; };
struct Bounds { PackedYZ min, max; };
struct Node {
    unsigned minYZ, maxYZ;
    hkUint16 minX, maxX;
    unsigned handle;

    // Each subtraction compares the Y and Z endpoint indices in parallel.
    __forceinline void collect(const Bounds& box, hkArray<Pair>& out) const {
        if (((box.max.both - minYZ) | (maxYZ - box.min.both)) & 0x80008000) return;
        unsigned value = handle;
        if (value & 1) return;
        if (out.size == (out.capacityAndFlags & 0x3fffffff))
            hkArrayUtil::reserveMore(&out, sizeof(Pair));
        Pair pair = {0, value};
        out.data[out.size] = pair;
        ++out.size;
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

struct hk3AxisSweep {
    int pad00[16];
    hkVector4 offsetLow, offsetHigh, scale;
    hkArray<Node> nodes;
    Axis x, y, z;
    int numMarkers, markerBits;
    Marker* markers;

    __forceinline void convert(const hkAabb& aabb, Quantized& lo, Quantized& hi) const
    {
        hkVector4 zero;
        zero.setZero();
        hkVector4 limit = g_sweepMax;
        __declspec(align(16)) hkIntUnion64 min, max;
        quantize(aabb.min, offsetLow, scale, zero, limit, min);
        quantize(aabb.max, offsetHigh, scale, zero, limit, max);
        // Starts use even keys, ends use odd keys.
        lo.x = min.u16[0] & 0xfffe;
        lo.y = min.u16[1] & 0xfffe;
        lo.z = min.u16[2] & 0xfffe;
        hi.x = max.u16[0] | 1;
        hi.y = max.u16[1] | 1;
        hi.z = max.u16[2] | 1;
    }

    __forceinline void sweep(unsigned* bits, const Quantized& lo, const Quantized& hi) const {
        EndPoint* p = x.data + 1;
        if (numMarkers) {
            int index = (int)lo.x >> (16 - markerBits);
            if (index > 0) {
                // Seed the active set at the preceding marker before scanning X.
                Marker& marker = markers[index - 1];
                toggle(bits, marker.nodeIndex);
                hkUint16* id = marker.active.data;
                for (int j = marker.active.size - 1; j >= 0; --j) toggle(bits, *id++);
                Node& node = nodes.data[marker.nodeIndex];
                p = x.data + node.minX + 1;
                EndPoint* last = x.data + node.maxX;
                for (; p < last; ++p) {
                    if (!(p->value & 1)) clearBit(bits, p->nodeIndex);
                }
                p = x.data + node.minX + 1;
            }
        }
        for (; p->value < lo.x; ++p) toggle(bits, p->nodeIndex);
        for (; p->value < hi.x; ++p)
            if (!(p->value & 1)) toggle(bits, p->nodeIndex);
    }

    __forceinline void collect(const unsigned* bits, const Bounds& box, hkArray<Pair>& out) const {
        Node* row = nodes.data;
        const unsigned* end = bits + (nodes.size >> 5) + 1;
        for (const unsigned* it = bits; it < end; ++it, row += 32) {
            unsigned mask = *it;
            Node* p = row;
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
    void vf0C(const hkAabb& aabb, hkArray<Pair>& out);
};

// FUNCTION: 00b20630
void hk3AxisSweep::vf0C(const hkAabb& aabb, hkArray<Pair>& out)
{
    int count = nodes.size;
    unsigned* bits = (unsigned*)hkThreadMemory::getInstance().allocate((count >> 5) * 4 + 32);
    hkVector4* block = (hkVector4*)bits;
    for (int i = count >> 7; i >= 0; --i) (block++)->setZero();

    Quantized lo, hi;
    convert(aabb, lo, hi);
    sweep(bits, lo, hi);

    Bounds box;
    y.range(lo.y, hi.y, box.min.y, box.max.y);
    z.range(lo.z, hi.z, box.min.z, box.max.z);
    collect(bits, box, out);
    hkThreadMemory::getInstance().release(bits);
}
