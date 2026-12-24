// STATUS: 99.2% same length; left: load order of two pairs of stack loads in the collect loops (node list/size, bit field/row) and one fld order
// SIZE: 1772
// NAME: hk3AxisSweep::vf13
// COMPILER: RTM
// NOTE: class and helpers of 00b20630 (RTM). A local reference to scale before the first convertVector fixes the fld order (99.4), it is not used here.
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

    void deallocateChunk(void* p, int nbytes, int cls);  // 0xa49ce0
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

template<class T> struct hkArray {
    T* data;
    int size, capacityAndFlags;
    __forceinline hkArray() : size(0) {}
    __forceinline int getCapacity() const { return capacityAndFlags & 0x3fffffff; }
    __forceinline ~hkArray() { if ((capacityAndFlags & 0x80000000) == 0) hkThreadMemory::getInstance().deallocateChunk(data, getCapacity() * sizeof(T), 0x15); }
    __forceinline void pushBackUnchecked(const T& e) { data[size] = e; size++; }
};
template<class T> struct hkLocalArray : public hkArray<T> {
    T* m_localMemory;
    __forceinline hkLocalArray(int capacity) {
        this->data = (T*)hkThreadMemory::getInstance().allocate(capacity * sizeof(T));
        this->capacityAndFlags = capacity | 0x80000000;
        m_localMemory = this->data;
    }
    __forceinline ~hkLocalArray() { hkThreadMemory::getInstance().release(this->data); } 
};

typedef unsigned int hkUint32;
typedef unsigned short hkUint16;
typedef float hkReal;
namespace hkMath {
    __forceinline hkReal min2(hkReal a, hkReal b) { return a < b ? a : b; }
    __forceinline hkReal max2(hkReal a, hkReal b) { return a > b ? a : b; }
}
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { for (int i = 0; i < 4; i++) (*this)(i) = a(i) + b(i); }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void setMin4(const hkVector4& a, const hkVector4& b) { x = hkMath::min2(a.x, b.x); y = hkMath::min2(a.y, b.y); z = hkMath::min2(a.z, b.z); w = hkMath::min2(a.w, b.w); }
    __forceinline void setMax4(const hkVector4& a, const hkVector4& b) { x = hkMath::max2(a.x, b.x); y = hkMath::max2(a.y, b.y); z = hkMath::max2(a.z, b.z); w = hkMath::max2(a.w, b.w); }
};
__forceinline void convertVector(const hkVector4& in, const hkVector4& offset, const hkVector4& scale,
                                const hkVector4& min, const hkVector4& max, hkUint16* out)
{
    hkVector4 u;
    u.setAdd4(offset, in);
    u.mul4(scale);
    u.setMin4(u, max);
    u.setMax4(u, min);
    // float + 65536.0 puts the integer part in the mantissa; bits 7..22 are the 16-bit value
    u.x = hkReal(u.x + 65536.0); out[0] = hkUint16(*(const hkUint32*)&u.x >> 7);
    u.y = hkReal(u.y + 65536.0); out[1] = hkUint16(*(const hkUint32*)&u.y >> 7);
    u.z = hkReal(u.z + 65536.0); out[2] = hkUint16(*(const hkUint32*)&u.z >> 7);
}
struct hkAabb { hkVector4 min, max; };
extern const hkVector4 g_sweepMax; // 0x1164150, 65532.0f
struct Quantized { unsigned x, y, z, pad; };

struct EndPoint { hkUint16 value, nodeIndex; };
union PackedYZ { struct { hkUint16 y, z; }; unsigned both; };
struct Bounds { PackedYZ min, max; };
struct Axis : hkArray<EndPoint> {
    __declspec(noinline) EndPoint* lowerBound(EndPoint* begin, EndPoint* end, hkUint16 value) const
    {
        while (end - begin > 16) {
            EndPoint* mid = begin + ((end - begin) >> 1);
            if (mid->value < value) begin = mid;
            else end = mid;
        }
        while (begin->value < value) ++begin;
        return begin;
    } // 0xb1f110
    __forceinline void range(unsigned lo, unsigned hi, hkUint16& min, hkUint16& max) {
        EndPoint* base = data;
        min = hkUint16(lowerBound(base + 1, base + size - 2, lo) - base);
        max = hkUint16(lowerBound(base + 1, base + size - 2, hi) - 1 - base);
    }
};

struct Marker { hkUint16 nodeIndex, pad; hkArray<hkUint16> active; };
struct Node {
    unsigned minYZ, maxYZ;
    hkUint16 minX, maxX;
    unsigned handle;

    __forceinline unsigned isMarker() const { return handle & 1; }
    // Each subtraction compares the Y and Z endpoint indices in parallel.
    __forceinline unsigned isDisjointYZ(const Bounds& box) const { return ((box.max.both - minYZ) | (maxYZ - box.min.both)) & 0x80008000; }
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

    __forceinline void convert(const hkAabb& aabb, Quantized& lo, Quantized& hi) const
    {
        hkVector4 zero;
        zero.setZero4();
        const hkVector4& limit = g_sweepMax;
        struct { hkUint16 u16[8]; } min, max;
        convertVector(aabb.min, offsetLow, scale, zero, limit, min.u16);
        convertVector(aabb.max, offsetHigh, scale, zero, limit, max.u16);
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

    __declspec(noalias) void convertNodes(hkArray<const Node*>& nodesIn, hkArray<hkBroadPhaseHandle*>& out); // 0xb23d00
    void vf13(const hkAabb& aabb, hkArray<hkBroadPhaseHandle*>& out);
};

// FUNCTION: 00b24d00
void hk3AxisSweep::vf13(const hkAabb& aabb, hkArray<hkBroadPhaseHandle*>& out)
{
    hkLocalArray<const Node*> found(nodes.size);
    {
        int count = nodes.size;
        unsigned* bits = (unsigned*)hkThreadMemory::getInstance().allocate((count >> 5) * 4 + 32);
        hkVector4* block = (hkVector4*)bits;
        for (int i = count >> 7; i >= 0; --i) (block++)->setZero4();

        struct { Quantized lo, hi; } range;
        Quantized& lo = range.lo; Quantized& hi = range.hi;
        convert(aabb, lo, hi);
        sweep(bits, lo, hi);

        Bounds box;
        y.range(lo.y, hi.y, box.min.y, box.max.y); z.range(lo.z, hi.z, box.min.z, box.max.z);
        const unsigned* it = bits;
        const Node* row = nodes.data;
        const unsigned* end = it + (nodes.size >> 5) + 1;
        for (; it < end; row += 32, it++)
        {
            unsigned mask = *it;
            const Node* p = row;
            for (; mask; p += 4, mask >>= 4)
            {
                if (mask & 15) {
                    if (mask & 1) { if (!p[0].isDisjointYZ(box) && !p[0].isMarker()) found.pushBackUnchecked(&p[0]); }
                    if (mask & 2) { if (!p[1].isDisjointYZ(box) && !p[1].isMarker()) found.pushBackUnchecked(&p[1]); }
                    if (mask & 4) { if (!p[2].isDisjointYZ(box) && !p[2].isMarker()) found.pushBackUnchecked(&p[2]); }
                    if (mask & 8) { if (!p[3].isDisjointYZ(box) && !p[3].isMarker()) found.pushBackUnchecked(&p[3]); }
                }
            }
        }
        hkThreadMemory::getInstance().release(bits);
    }
    convertNodes(found, out);
}
