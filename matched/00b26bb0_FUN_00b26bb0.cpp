// STATUS: PARTIAL
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkp3AxisSweep::queryAabbSub
// DOES: [Physics] Collects every collision broad phase object whose bounds overlap a given box, as handle pairs or as raw nodes.
// The box is quantized as in 00b1fc70, the x interval becomes a bit field (as in 00b1f490) and the nodes are tested four bits at a time (as in 00b26970).
// NOTE: the extra references to the axis scale (s1, s2) emit no code; they only steer the x87 operand order.
// SEEN: compiled with SP1 like the rest of the class (the old RTM tag was wrong). Open: the x87 stack order of the four-way minimum,
// the start offset of the node pointer in the last loop (0x24 in the original, 0x1c here).
#define KQ 0,
#define XKEY key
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
    __forceinline void pushBackUnchecked(const T& t) { m_data[m_size] = t; m_size++; }
};
struct hkpBroadPhaseHandle { hkUint32 m_id; };
struct hkpBroadPhaseHandlePair { hkpBroadPhaseHandle* m_a; hkpBroadPhaseHandle* m_b; };
struct hkpBpNode {
    hkUint16 min_y, min_z, max_y, max_z, min_x, max_x;
    hkpBroadPhaseHandle* m_handle;      // odd value: byte offset of a marker + 1
    __forceinline hkUint32 yzDisjoint(const hkpBpNode& other) const {
        return ((*(const hkUint32*)&max_y - *(const hkUint32*)&other.min_y) | (*(const hkUint32*)&other.max_y - *(const hkUint32*)&min_y)) & 0x80008000;
    }
    __forceinline hkUint32 isMarker() const { return (hkUint32)m_handle & 1; }
    __forceinline hkUint32 markerOffset() const { return (hkUint32)m_handle & ~1; }
};
struct hkpBpEndPoint { hkUint16 m_value; hkUint16 m_nodeIndex; };
struct hkpBpAxis {
    hkArray<hkpBpEndPoint> m_endPoints;
    void insert(const hkpBpNode* nodes, hkUint32 nodeIndex, hkUint32 minValue, hkUint32 maxValue, hkUint16& minOut, hkUint16& maxOut);   // 0xb1fa50
    const hkpBpEndPoint* find(const hkpBpEndPoint* first, const hkpBpEndPoint* last, hkUint32 value) const;   // 0xb1f110
    void removeAt(int minPos, int maxPos);   // 0xb1f430
};
struct hkpBpMarker { hkUint16 m_nodeIndex; hkUint16 m_value; hkArray<hkUint16> m_overlappingObjects; };
struct hkAabbUint32 { hkUint32 m_min[3]; unsigned char m_expansionMin[3]; unsigned char m_expansionShift; hkUint32 m_max[3]; unsigned char m_expansionMax[3]; unsigned char m_shapeKeyByte; };
struct hkQuadReal { float v[4]; };
union hkIntUnion64 { hkUint16 u16[4]; hkUint32 u32[2]; };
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
    { const double b = max(0), a = x(0); x(0) = (float)(b > a ? a : b); } { const double b = max(1), a = x(1); x(1) = (float)(b > a ? a : b); } { const double b = max(2), a = x(2); x(2) = (float)(b > a ? a : b); } { const double b = max(3), a = x(3); x(3) = (float)(b > a ? a : b); } x.setMax4(x, min);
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
    hkVector4 zero; zero.setZero4();  
    struct Q { hkIntUnion64 mi, ma; } q; hkIntUnion64& mi = q.mi; hkIntUnion64& ma = q.ma;
    const hkVector4& s1 = m_scale; convertToUint16WithClip(aabb.m_min, m_offsetLow, s1, zero, g_quantMax, mi);
    const hkVector4& s2 = m_scale; convertToUint16WithClip(aabb.m_max, m_offsetHigh, s2, zero, g_quantMax, ma);
    aabbOut.m_min[0] = mi.u16[0] & 0xfffe;
    aabbOut.m_min[1] = mi.u16[1] & 0xfffe;
    aabbOut.m_min[2] = mi.u16[2] & 0xfffe;
    aabbOut.m_max[0] = ma.u16[0] | 1;
    aabbOut.m_max[1] = ma.u16[1] | 1;
    aabbOut.m_max[2] = ma.u16[2] | 1;
}
__forceinline void flipBit(hkUint32* bitField, int index) { int w = index >> 5; bitField[w] ^= 1 << (index & 0x1f); }
__forceinline void clearBit(hkUint32* bitField, int index) { int w = index >> 5; bitField[w] &= ~(1 << (index & 0x1f)); }
__forceinline hkpBroadPhaseHandlePair hkpMk(hkpBroadPhaseHandle* a, hkpBroadPhaseHandle* b) { hkpBroadPhaseHandlePair p; p.m_a = a; p.m_b = b; return p; }
__forceinline void collect(const hkpBpNode* node, hkpBroadPhaseHandle* key, const hkpBpNode& query, int nodesOnly, hkArray<hkpBroadPhaseHandlePair>* pairs, hkArray<const hkpBpNode*>* nodesOut)
{
    if (node->yzDisjoint(query)) return;
    hkpBroadPhaseHandle* h = node->m_handle;
    if ((hkUint32)h & 1) return;
    if (!nodesOnly) { if (pairs->m_size == pairs->getCapacity()) hkArrayUtil::_reserveMore(pairs, 8); pairs->pushBackUnchecked(hkpMk(key, h)); }
    else nodesOut->pushBackUnchecked(node);
}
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
    hkpBpNode query;
    { const hkpBpAxis& ax = m_axis[1]; hkUint32 lo = a.m_min[1]; const hkpBpEndPoint* b = ax.m_endPoints.begin(); const hkpBpEndPoint* last = b + ax.m_endPoints.getSize() - 2; query.min_y = hkUint16(ax.find(b + 1, last, lo) - b); query.max_y = hkUint16(ax.find(b + 1, last, a.m_max[1]) - (b + 1)); }
    { const hkpBpAxis& ax = m_axis[2]; hkUint32 lo = a.m_min[2]; const hkpBpEndPoint* b = ax.m_endPoints.begin(); const hkpBpEndPoint* last = b + ax.m_endPoints.getSize() - 2; query.min_z = hkUint16(ax.find(b + 1, last, lo) - b); query.max_z = hkUint16(ax.find(b + 1, last, a.m_max[2]) - (b + 1)); }
    {
        const hkpBpNode* nodes = m_nodes.begin(); const hkUint32* bits = bitField; const hkUint32* end = bits + (m_nodes.getSize() >> 5) + 1; for (; bits < end; nodes += 32, bits++)
        {
            hkUint32 mask = *bits; const hkpBpNode* cur = nodes;
            for (; mask; cur += 4, mask >>= 4) { if (mask & 15) { if (mask & 1) collect(cur, (hkpBroadPhaseHandle*)0, query, nodesOnly, pairs, nodesOut); if (mask & 2) collect(cur + 1, (hkpBroadPhaseHandle*)0, query, nodesOnly, pairs, nodesOut); if (mask & 4) collect(cur + 2, (hkpBroadPhaseHandle*)0, query, nodesOnly, pairs, nodesOut); if (mask & 8) collect(cur + 3, (hkpBroadPhaseHandle*)0, query, nodesOnly, pairs, nodesOut); } }
        }
    }
    hkDeallocateStack(bitField);
}
