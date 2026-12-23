// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkp3AxisSweep::addObject
// DOES: [Physics] Adds an object with its bounding box to the collision broad phase and lists every object it overlaps from the start.
// The box is quantized as in 00b21010, its end points are sorted into the three axes, and overlaps are collected as in 00b265f0.
// NOTE: the local pointer to aabb emits no code; it only fixes the x87 operand order of one multiplication (99.5% without it).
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
};
template <class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline int getSize() const { return m_size; }
    __forceinline T* begin() { return m_data; }
    __forceinline const T* begin() const { return m_data; }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline const T& operator[](int i) const { return m_data[i]; }
    __forceinline T& expandOne() { if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T)); return m_data[m_size++]; }
    __forceinline void pushBack(const T& t) { if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T)); m_data[m_size++] = t; }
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
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
        m_quad.v[0] = a.m_quad.v[0] * b.m_quad.v[0]; m_quad.v[1] = a.m_quad.v[1] * b.m_quad.v[1];
        m_quad.v[2] = a.m_quad.v[2] * b.m_quad.v[2]; m_quad.v[3] = a.m_quad.v[3] * b.m_quad.v[3];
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
    __forceinline void setZero4() { m_quad.v[0] = m_quad.v[1] = m_quad.v[2] = m_quad.v[3] = 0.0f; }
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
    __forceinline void beginOverlapBitField(hkpBroadPhaseHandle* object, hkUint16 nodeIndex, const hkUint32* bitField, const hkpBpNode& node, hkArray<hkpBroadPhaseHandlePair>& pairs);
    void addObject(hkpBroadPhaseHandle* object, const hkAabb& aabb, hkArray<hkpBroadPhaseHandlePair>& newPairs);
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
    hkVector4 zero; zero.setZero4();
    struct Q { hkIntUnion64 mi, ma; } q; hkIntUnion64& mi = q.mi; hkIntUnion64& ma = q.ma;
    convertToUint16WithClip(aabb.m_min, m_offsetLow, m_scale, zero, g_quantMax, mi);
    convertToUint16WithClip(aabb.m_max, m_offsetHigh, m_scale, zero, g_quantMax, ma);
    aabbOut.m_min[0] = mi.u16[0] & 0xfffe;
    aabbOut.m_min[1] = mi.u16[1] & 0xfffe;
    aabbOut.m_min[2] = mi.u16[2] & 0xfffe;
    aabbOut.m_max[0] = ma.u16[0] | 1;
    aabbOut.m_max[1] = ma.u16[1] | 1;
    aabbOut.m_max[2] = ma.u16[2] | 1;
}
__forceinline void hkp3AxisSweep::beginOverlapBitField(hkpBroadPhaseHandle* object, hkUint16 nodeIndex, const hkUint32* bitField, const hkpBpNode& node, hkArray<hkpBroadPhaseHandlePair>& pairs)
{
    const hkpBpNode* nodes = m_nodes.begin();
    const hkUint32* end = bitField + (m_nodes.getSize() >> 5) + 1;
    for (; bitField < end; nodes += 32, bitField++)
    {
        const hkpBpNode* cur = nodes;
        hkUint32 mask = *bitField;
        while (mask)
        {
            if ((mask & 0xff) == 0) { cur += 8; mask >>= 8; continue; }
            if ((mask & 1) && !cur->yzDisjoint(node))
            {
                if (!cur->isMarker())
                {
                    hkpBroadPhaseHandlePair p; p.m_a = object; p.m_b = cur->m_handle; pairs.pushBack(p);
                }
                else
                {
                    getMarker(cur->markerOffset()).m_overlappingObjects.pushBack(nodeIndex);
                }
            }
            cur++; mask >>= 1;
        }
    }
}
// FUNCTION: 00b1fc70
void hkp3AxisSweep::addObject(hkpBroadPhaseHandle* object, const hkAabb& aabb, hkArray<hkpBroadPhaseHandlePair>& newPairs)
{
    hkAabbUint32 a;
    { const hkAabb* b = &aabb; convertAabb(*b, a); }
    hkUint32 nodeIndex = m_nodes.getSize();
    hkpBpNode& node = m_nodes.expandOne();
    hkpBpNode* nodes = m_nodes.begin();
    m_axis[0].insert(nodes, nodeIndex, a.m_min[0], a.m_max[0], node.min_x, node.max_x);
    m_axis[1].insert(nodes, nodeIndex, a.m_min[1], a.m_max[1], node.min_y, node.max_y);
    m_axis[2].insert(nodes, nodeIndex, a.m_min[2], a.m_max[2], node.min_z, node.max_z);
    updateNodesAfterInsert(nodes, nodeIndex, node);
    node.m_handle = object;
    object->m_id = nodeIndex;
    int numNodes = m_nodes.getSize();
    hkUint32* bitField = hkAllocateStack<hkUint32>((numNodes >> 5) + 8);
    setBitsBasedOnXInterval(numNodes, a.m_min[0], node, nodeIndex, bitField);
    beginOverlapBitField(object, (hkUint16)nodeIndex, bitField, node, newPairs);
    hkDeallocateStack(bitField);
}
