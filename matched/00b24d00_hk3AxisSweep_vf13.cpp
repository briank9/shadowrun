// STATUS: MATCH
// FILLER: one unused read of the list size (numFound); it fixes two swapped stack loads
// DOES: [Physics] Broad phase query: finds every object whose box overlaps a given box and writes their sorted end points per axis into a list block.
// NAME: hk3AxisSweep query of one box (virtual slot 13)
// NOTE: the body of 0xb23d00 (00b23d00 is a match) has to be visible: the compiler then knows that it does not change the found list.
// SIZE: 1772
// COMPILER: RTM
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

    __forceinline bool isMarker() const { return (handle & 1) != 0; }
    // Each subtraction compares the Y and Z endpoint indices in parallel.
    __forceinline unsigned isDisjointYZ(const Bounds& box) const { unsigned r = box.max.both - minYZ; r |= maxYZ - box.min.both; return r & 0x80008000; }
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


struct KeyLess {};
void __cdecl quickSortRecursive(EndPoint* data, int low, int high, KeyLess less);
template <class T, class L> __forceinline void quickSort(T* arr, int numElem, L less) { if (numElem > 1) quickSortRecursive(arr, 0, numElem - 1, less); }
inline void* __cdecl operator new(unsigned int, void* p) throw() { return p; }
struct EndPointList {
    EndPoint* m_data;
    int m_size, m_capacityAndFlags;
    __forceinline EndPointList(EndPoint* p, int n, int cap) : m_data(p), m_size(n), m_capacityAndFlags(cap | 0x80000000) {}
    __forceinline void pushBackUnchecked(const EndPoint& e) { m_data[m_size] = e; m_size += 1; }
};
struct NodeBounds { hkUint16 minY, minZ, maxY, maxZ, minX, maxX; };
struct hk3AxisSweep {
    int pad00[16];
    hkVector4 offsetLow, offsetHigh, scale;
    hkArray<Node> nodes;
    Axis x, y, z;
    int numMarkers, markerBits;
    Marker* markers;

    __forceinline void convert(const hkAabb& aabb, Quantized& lo, Quantized& hi) const
    {
        const hkVector4& limit = g_sweepMax;
        hkVector4 zero;
        zero.setZero4();
        struct { hkUint16 u16[8]; } min, max;
        const hkVector4& oh = offsetHigh; hkUint16* ob = max.u16; convertVector(aabb.min, offsetLow, scale, zero, limit, min.u16);
        convertVector(aabb.max, oh, scale, zero, limit, ob);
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

    void collectEndPoints(const hkArray<const Node*>& found, EndPointList* lists); // 0xb23d00
    void vf13(const hkAabb& aabb, EndPointList* out);
};


// 0xb23d00: builds the three sorted end point lists of the found nodes
__declspec(noinline) void hk3AxisSweep::collectEndPoints(const hkArray<const Node*>& found, EndPointList* lists)
{
    EndPoint* base = (EndPoint*)(lists + 3);
    int cap = found.size * 2 + 2;
    new (&lists[0]) EndPointList(base, 0, cap);
    new (&lists[1]) EndPointList(base + cap, 0, cap);
    new (&lists[2]) EndPointList(base + cap * 2, 0, cap);
    EndPoint e;
    e.value = 0; e.nodeIndex = 0;
    lists[0].pushBackUnchecked(e); lists[1].pushBackUnchecked(e); lists[2].pushBackUnchecked(e);
    const NodeBounds** node = (const NodeBounds**)found.data;
    int count = found.size;
    while (--count >= 0) {
        lists[0].pushBackUnchecked(x.data[(*node)->minX]);
        lists[0].pushBackUnchecked(x.data[(*node)->maxX]);
        lists[1].pushBackUnchecked(y.data[(*node)->minY]);
        lists[1].pushBackUnchecked(y.data[(*node)->maxY]);
        lists[2].pushBackUnchecked(z.data[(*node)->minZ]);
        lists[2].pushBackUnchecked(z.data[(*node)->maxZ]);
        ++node;
    }
    for (int i = 0; i < 3; ++i) { EndPointList* list = &lists[i]; quickSort(list->m_data + 1, list->m_size - 1, KeyLess()); }
    e.value = 0xfffc; e.nodeIndex = 0;
    lists[0].pushBackUnchecked(e); lists[1].pushBackUnchecked(e); lists[2].pushBackUnchecked(e);
}

// FUNCTION: 00b24d00
void hk3AxisSweep::vf13(const hkAabb& aabb, EndPointList* out)
{
    const int& numNodes = nodes.size;
    hkLocalArray<const Node*> found(numNodes);
    {
        int count = nodes.size;
        unsigned* mem = (unsigned*)hkThreadMemory::getInstance().allocate((count >> 5) * 4 + 32);
        unsigned* const& bits = mem;   // read through the reference: decides the reload order at the end of the scan loop
        hkVector4* block = (hkVector4*)bits;
        const int numBlocks = count >> 7;
        for (int i = numBlocks; i >= 0; --i) (block++)->setZero4();

        struct { Quantized lo, hi; } range;
        const hkAabb& queryBox = aabb;
        Quantized& lo = range.lo; Quantized& hi = range.hi;
        convert(queryBox, lo, hi);
        sweep(bits, lo, hi);

        struct { Bounds b; } bx; Bounds& box = bx.b;
        y.range(lo.y, hi.y, box.min.y, box.max.y); z.range(lo.z, hi.z, box.min.z, box.max.z);
        const int numFound = found.size;   // FILLER: puts the reload of the found list pointer before the reload of its size
        const unsigned* end = bits + (nodes.size >> 5);
        const unsigned* it = bits;
        const Node* row = nodes.data;
        end++;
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
    collectEndPoints(found, out);
}
