// STATUS: MATCH
// SOURCE: one pair object for all four bits, made before the loop, was learned from the Halo 3 decompilation (github.com/summers-aaron/halo-3, MIT, Copyright (c) 2026 Aaron Summers), which has the same Havok 4.5 code for the Xbox 360.
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkp3AxisSweep::queryAabbSub
// DOES: [Physics] Collects every collision broad phase object whose bounds overlap a given box, as handle pairs or as raw nodes.
// The box is quantized as in 00b1fc70, the x interval becomes a bit field (as in 00b1f490) and the nodes are tested four bits at a time (as in 00b26970).
// SEEN: RTM, not SP1: with RTM the plain setMin4/setMax4 class code of 00b1fc70 gives the x87 clamp exactly.
// The node pointer of the last loop has the base 0x24 only when the four bits are written out with a named handle, as in 00b26970.
// The body of find (00b1f110) has to be visible, as in 00b20630; that fixes the load order before its calls.
// setMin4 goes through hkMath::min2 (by value), as in 00b20630: its parameters are counted as symbols, and that count decides the operand order of the third overlap test in the last loop.
// setMax4 stays written out: with a max2 helper next to it the function gets 64 bytes too long.
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;   // 0x195b754
struct hkThreadMemory {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void* onStackOverflow(int nbytes);     // +0x14
    virtual void onStackUnderflow(void* p);        // +0x18
    char pad_4[0x1c];
    char* m_stackCurrent;   // +0x20
    char* m_stackPrev;
    char* m_stackBase;      // +0x28
    char* m_stackEnd;       // +0x2c
    __forceinline static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    __forceinline void* allocateStack(int nbytesin) {
        int nbytes = (nbytesin + 16) & ~15;
        char* current = m_stackCurrent;
        char* next = current + nbytes;
        if (next <= m_stackEnd) { m_stackCurrent = next; return current; }
        return onStackOverflow(nbytes);
    }
    __forceinline void deallocateStack(void* p) {
        m_stackCurrent = (char*)p;
        if (p == m_stackBase) onStackUnderflow(p);
    }
};
template <typename T> __forceinline T* hkAllocateStack(int n) { return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T)); }
template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }
struct hkArrayUtil {
    static void __cdecl _reserveMore(void* array, int elemSize);
    static void __cdecl _reserve(void* array, int n, int elemSize);
};
template <class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline int getSize() const { return m_size; }
    __forceinline T* begin() { return m_data; }
    __forceinline const T* begin() const { return m_data; }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline const T& operator[](int i) const { return m_data[i]; }
    __forceinline void pushBackUnchecked(const T& t) { m_data[m_size++] = t; }
    __forceinline void pushBack(const T& t) { if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T)); m_data[m_size++] = t; }
};
struct hkpBroadPhaseHandle { hkUint32 m_id; };
struct hkpBroadPhaseHandlePair { hkpBroadPhaseHandle* m_a; hkpBroadPhaseHandle* m_b; };
struct hkpBpBounds { union { struct { hkUint16 min_y, min_z; }; hkUint32 minYZ; }; union { struct { hkUint16 max_y, max_z; }; hkUint32 maxYZ; }; };
struct hkpBpNode {
    union { struct { hkUint16 min_y, min_z; }; hkUint32 minYZ; }; union { struct { hkUint16 max_y, max_z; }; hkUint32 maxYZ; }; hkUint16 min_x, max_x;
    hkpBroadPhaseHandle* m_handle;      // odd value: byte offset of a marker + 1
    __forceinline hkUint32 yzDisjoint(const hkpBpBounds& other) const {
        hkUint32 a = maxYZ - other.minYZ; hkUint32 b = other.maxYZ - minYZ; a |= b; a &= 0x80008000; return a;
    }
    __forceinline hkUint32 isMarker() const { return (hkUint32)m_handle & 1; }
    __forceinline hkUint32 markerOffset() const { return (hkUint32)m_handle & ~1; }
};
struct hkpBpEndPoint { hkUint16 m_value; hkUint16 m_nodeIndex; };
struct hkpBpAxis {
    hkArray<hkpBpEndPoint> m_endPoints;
    void insert(const hkpBpNode* nodes, hkUint32 nodeIndex, hkUint32 minValue, hkUint32 maxValue, hkUint16& minOut, hkUint16& maxOut);   // 0xb1fa50
    __declspec(noinline) const hkpBpEndPoint* find(const hkpBpEndPoint* first, const hkpBpEndPoint* last, hkUint16 value) const   // 0xb1f110
    {
        while (last - first > 16)
        {
            const hkpBpEndPoint* mid = first + ((last - first) >> 1);
            if (mid->m_value < value) first = mid;
            else last = mid;
        }
        while (first->m_value < value) ++first;
        return first;
    }
    void removeAt(int minPos, int maxPos);   // 0xb1f430
};
struct hkpBpMarker { hkUint16 m_nodeIndex; hkUint16 m_value; hkArray<hkUint16> m_overlappingObjects; };
struct hkAabbUint32 { hkUint32 m_min[3]; unsigned char m_expansionMin[3]; unsigned char m_expansionShift; hkUint32 m_max[3]; unsigned char m_expansionMax[3]; unsigned char m_shapeKeyByte; };
struct hkQuadReal { float v[4]; };
union hkIntUnion64 { hkUint16 u16[4]; hkUint32 u32[2]; };
namespace hkMath { __forceinline float min2(float a, float b) { return a < b ? a : b; } }
class __declspec(align(16)) hkVector4 {
public:
    hkQuadReal m_quad;
    float& operator()(int i) { return m_quad.v[i]; }
    const float& operator()(int i) const { return m_quad.v[i]; }
    void setAdd4(const hkVector4& a, const hkVector4& b) {
        m_quad.v[0] = a.m_quad.v[0] + b.m_quad.v[0]; m_quad.v[1] = a.m_quad.v[1] + b.m_quad.v[1];
        m_quad.v[2] = a.m_quad.v[2] + b.m_quad.v[2]; m_quad.v[3] = a.m_quad.v[3] + b.m_quad.v[3];
    }
    void mul4(const hkVector4& a) {
        m_quad.v[0] *= a.m_quad.v[0]; m_quad.v[1] *= a.m_quad.v[1];
        m_quad.v[2] *= a.m_quad.v[2]; m_quad.v[3] *= a.m_quad.v[3];
    }
    __forceinline void setMin4(const hkVector4& a, const hkVector4& b) {
        m_quad.v[0] = hkMath::min2(a.m_quad.v[0], b.m_quad.v[0]);
        m_quad.v[1] = hkMath::min2(a.m_quad.v[1], b.m_quad.v[1]);
        m_quad.v[2] = hkMath::min2(a.m_quad.v[2], b.m_quad.v[2]);
        m_quad.v[3] = hkMath::min2(a.m_quad.v[3], b.m_quad.v[3]);
    }
    __forceinline void setMax4(const hkVector4& a, const hkVector4& b) {
        m_quad.v[0] = a.m_quad.v[0] > b.m_quad.v[0] ? a.m_quad.v[0] : b.m_quad.v[0];
        m_quad.v[1] = a.m_quad.v[1] > b.m_quad.v[1] ? a.m_quad.v[1] : b.m_quad.v[1];
        m_quad.v[2] = a.m_quad.v[2] > b.m_quad.v[2] ? a.m_quad.v[2] : b.m_quad.v[2];
        m_quad.v[3] = a.m_quad.v[3] > b.m_quad.v[3] ? a.m_quad.v[3] : b.m_quad.v[3];
    }
    __forceinline void setZero4() { m_quad.v[0] = 0.0f; m_quad.v[1] = 0.0f; m_quad.v[2] = 0.0f; m_quad.v[3] = 0.0f; }
    __forceinline void setZ(float z) { m_quad.v[0] = z; m_quad.v[1] = z; m_quad.v[2] = z; m_quad.v[3] = z; }
};
extern const hkVector4 g_quantMax;   // 0x1164150
struct hkAabb { hkVector4 m_min; hkVector4 m_max; };
struct hkp3AxisSweep {
    char m_pad0[0x40];
    hkVector4 m_offsetLow, m_offsetHigh, m_scale;   // 0x40
    hkArray<hkpBpNode> m_nodes;         // 0x70
    hkpBpAxis m_axis[3];                // 0x7c
    int m_numMarkers;                   // 0xa0
    int m_ld2NumMarkers;                // 0xa4
    hkpBpMarker* m_markers;             // 0xa8
    __forceinline hkpBpMarker& getMarker(hkUint32 offset) const { return *(hkpBpMarker*)((char*)m_markers + offset); }
    void updateNodesAfterInsert(hkpBpNode* nodes, int numNodes, const hkpBpNode& node) const;   // 0xb1ecf0
    void updateNodesAfterDelete(hkpBpNode* nodes, int numNodes, const hkpBpNode& node) const;   // 0xb1eea0
    void setBitsBasedOnXInterval(int numNodes, int x, const hkpBpNode& query, hkUint32 skip, hkUint32* bitField) const;   // 0xb1f490
    __forceinline void convertAabb(const hkAabb& aabb, hkAabbUint32& aabbOut) const;
    void queryAabbSub(const hkAabb& aabb, int nodesOnly, hkArray<hkpBroadPhaseHandlePair>* pairs, hkArray<const hkpBpNode*>* nodesOut) const;
};
__forceinline void convertToUint16WithClip(const hkVector4& in, const hkVector4& offset, const hkVector4& scale,
                                const hkVector4& min, const hkVector4& max, hkIntUnion64& out)
{
    hkVector4 x;
    x.setAdd4(in, offset);
    x.mul4(scale);
    x.setMin4(x, max);
    x.setMax4(x, min);
    union { hkQuadReal q; hkUint32 i[4]; } u;
    hkVector4 m; m(0) = m(1) = m(2) = m(3) = 65536.0f;   // float + 65536 puts the 16-bit value in mantissa bits 7..22
    x.setAdd4(x, m);
    u.q = x.m_quad;
    out.u16[0] = hkUint16(u.i[0] >> 7);
    out.u16[1] = hkUint16(u.i[1] >> 7);
    out.u16[2] = hkUint16(u.i[2] >> 7);
    out.u16[3] = hkUint16(u.i[3] >> 7);
}
__forceinline void hkp3AxisSweep::convertAabb(const hkAabb& aabb, hkAabbUint32& aabbOut) const
{
    const hkVector4& limit = g_quantMax; hkVector4 zero; zero.setZero4();  
    struct Q { hkIntUnion64 mi, ma; } q;
    convertToUint16WithClip(aabb.m_min, m_offsetLow, m_scale, zero, limit, q.mi);
    hkIntUnion64& mi = q.mi;
    convertToUint16WithClip(aabb.m_max, m_offsetHigh, m_scale, zero, limit, q.ma);
    hkIntUnion64& ma = q.ma;
    aabbOut.m_min[0] = mi.u16[0] & 0xfffe;
    aabbOut.m_min[1] = mi.u16[1] & 0xfffe;
    aabbOut.m_min[2] = mi.u16[2] & 0xfffe;
    aabbOut.m_max[0] = ma.u16[0] | 1;
    aabbOut.m_max[1] = ma.u16[1] | 1;
    aabbOut.m_max[2] = ma.u16[2] | 1;
}
__forceinline void flipBit(hkUint32* bitField, int index) { int w = index >> 5; bitField[w] ^= 1 << (index & 0x1f); }
__forceinline void clearBit(hkUint32* bitField, int index) { int w = index >> 5; bitField[w] &= ~(1 << (index & 0x1f)); }
// FUNCTION: 00b26bb0
void hkp3AxisSweep::queryAabbSub(const hkAabb& aabb, int nodesOnly, hkArray<hkpBroadPhaseHandlePair>* pairs, hkArray<const hkpBpNode*>* nodesOut) const
{
    int numNodes = m_nodes.getSize();
    hkUint32* bitField = hkAllocateStack<hkUint32>((numNodes >> 5) + 8);
    { hkVector4* p = (hkVector4*)bitField; for (int i = numNodes >> 7; i >= 0; i--) { (p++)->setZ(0.0f); } }
    hkAabbUint32 a;
    convertAabb(aabb, a);
    const hkpBpEndPoint* ep = m_axis[0].m_endPoints.begin() + 1;
    if (m_numMarkers)
    {
        int markerIndex = int(a.m_min[0]) >> (16 - m_ld2NumMarkers);
        if (markerIndex > 0)
        {
            const hkpBpMarker& marker = m_markers[markerIndex - 1];
            flipBit(bitField, marker.m_nodeIndex);
            {
                const hkUint16* o = marker.m_overlappingObjects.begin(); for (int i = marker.m_overlappingObjects.getSize() - 1; i >= 0; i--) { flipBit(bitField, *o); o++; }
            }
            const hkpBpNode& node = m_nodes[marker.m_nodeIndex];
            const hkpBpEndPoint* e = &m_axis[0].m_endPoints[node.min_x + 1]; const hkpBpEndPoint* end = &m_axis[0].m_endPoints[node.max_x];
            for (; e < end; e++) { if (!(e->m_value & 1)) clearBit(bitField, e->m_nodeIndex); }
            ep = &m_axis[0].m_endPoints[node.min_x + 1];
        }
    }
    for (; ep->m_value < a.m_min[0]; ep++) flipBit(bitField, ep->m_nodeIndex);
    for (; ep->m_value < a.m_max[0]; ep++) { if (!(ep->m_value & 1)) flipBit(bitField, ep->m_nodeIndex); }
    hkpBroadPhaseHandle* key = 0; hkpBpBounds query;
    { const hkpBpAxis& ax = m_axis[1]; const hkpBpEndPoint* b = ax.m_endPoints.begin(); const hkpBpEndPoint* last = b + ax.m_endPoints.getSize() - 2; query.min_y = hkUint16(ax.find(b + 1, last, a.m_min[1]) - b); query.max_y = hkUint16(ax.find(b + 1, last, a.m_max[1]) - (b + 1)); }
    { const hkpBpAxis& ax = m_axis[2]; const hkpBpEndPoint* b = ax.m_endPoints.begin(); const hkpBpEndPoint* last = b + ax.m_endPoints.getSize() - 2; query.min_z = hkUint16(ax.find(b + 1, last, a.m_min[2]) - b); query.max_z = hkUint16(ax.find(b + 1, last, a.m_max[2]) - (b + 1)); }
    {
        hkpBroadPhaseHandlePair pair; pair.m_a = key;
        const hkpBpNode* nodes = m_nodes.begin(); const hkUint32* bits = bitField; const hkUint32* end = bits + (m_nodes.getSize() >> 5) + 1;
        for (; bits < end; nodes += 32, bits++)
        {
            hkUint32 mask = *bits; const hkpBpNode* cur = nodes; for (; mask; cur += 4, mask >>= 4) { if (mask & 15) {
                if (mask & 1) { if (!cur[0].yzDisjoint(query)) { if (!cur[0].isMarker()) { if (!nodesOnly) { pair.m_b = cur[0].m_handle; pairs->pushBack(pair); } else nodesOut->pushBackUnchecked(cur + 0); } } }
                if (mask & 2) { if (!cur[1].yzDisjoint(query)) { if (!cur[1].isMarker()) { if (!nodesOnly) { pair.m_b = cur[1].m_handle; pairs->pushBack(pair); } else nodesOut->pushBackUnchecked(cur + 1); } } }
                if (mask & 4) { if (!cur[2].yzDisjoint(query)) { if (!cur[2].isMarker()) { if (!nodesOnly) { pair.m_b = cur[2].m_handle; pairs->pushBack(pair); } else nodesOut->pushBackUnchecked(cur + 2); } } }
                if (mask & 8) { if (!cur[3].yzDisjoint(query)) { if (!cur[3].isMarker()) { if (!nodesOnly) { pair.m_b = cur[3].m_handle; pairs->pushBack(pair); } else nodesOut->pushBackUnchecked(cur + 3); } } }
 } }
        }
    }
    hkDeallocateStack(bitField);
}
