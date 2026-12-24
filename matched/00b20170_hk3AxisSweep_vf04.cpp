// STATUS: 99.6% same length; left: order of two stack loads after the inner loop
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkp3AxisSweep::removeObject
// DOES: [Physics] Removes an object from the collision broad phase and lists every pair that ends with it.
// NAME: hkp3AxisSweep::removeObject
// DOES: [Physics] Removes an object from the collision broad phase and lists every pair that ends with it.
// The pair search is the bit field query of 00b26730; the last node then moves into the freed slot and every index to it is patched.
// NOTE: one filler, the _ReadWriteBarrier pair in indexOf (marked, from the earlier version; no code). Open: 2 lines, the order of the two
// stack loads (loop end, bit field pointer) after the inner loop, the same open place as in the sibling 00b20630.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
typedef unsigned short hkUint16;
typedef unsigned int hkUint32; typedef unsigned char hkUint8;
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
    __forceinline T& expandOne() { if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T)); return m_data[m_size++]; }
    __forceinline void pushBack(const T& t) { if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T)); m_data[m_size++] = t; }
    __forceinline int indexOf(const T& t) const {
        int i = 0;
        if (m_size > 0) {
            const T* p = m_data;
            // FILLER: extra use of i, for its register
            for (; i < m_size; i++, p++) { if (*p == t) { if (i > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); return i; } }
        }
        return -1;
    }
    __forceinline int indexOf2(const T& t) const {
        for (int i = 0; i < m_size; i++) if (m_data[i] == t) return i; return -1;
    }
    __forceinline void removeAt(int i) { m_size--; m_data[i] = m_data[m_size]; }
    __forceinline void reserve(int n) {
        int c = getCapacity(); if (c < n) { int c2 = 2 * c; hkArrayUtil::_reserve(this, n < c2 ? c2 : n, sizeof(T)); }
    }
    __forceinline void setSize(int n) { reserve(n); m_size = n; }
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
struct hkp3AxisSweep {
    char m_pad0[0x40];
    char m_offsetLow[0x10], m_offsetHigh[0x10], m_scale[0x10];
    hkArray<hkpBpNode> m_nodes;         // 0x70
    hkpBpAxis m_axis[3];                // 0x7c
    int m_numMarkers;                   // 0xa0
    int m_ld2NumMarkers;                // 0xa4
    hkpBpMarker* m_markers;             // 0xa8
    __forceinline hkpBpMarker& getMarker(hkUint32 offset) const { return *(hkpBpMarker*)((char*)m_markers + offset); }
    __forceinline hkUint16 shiftOf() const { return hkUint16(16 - m_ld2NumMarkers); }
    void updateNodesAfterInsert(hkpBpNode* nodes, int numNodes, const hkpBpNode& node) const;   // 0xb1ecf0
    void updateNodesAfterDelete(hkpBpNode* nodes, int numNodes, const hkpBpNode& node) const;   // 0xb1eea0
    void setBitsBasedOnXInterval(int numNodes, int x, const hkpBpNode& query, hkUint32 skip, hkUint32* bitField) const;   // 0xb1f490
    __forceinline void endOverlapBitField(hkpBroadPhaseHandle* object, hkUint16 nodeIndex, const hkUint32* bitField, const hkpBpNode& node, hkArray<hkpBroadPhaseHandlePair>& pairs);
    void removeObject(hkpBroadPhaseHandle* object, hkArray<hkpBroadPhaseHandlePair>& delPairs);
};
__forceinline void hkp3AxisSweep::endOverlapBitField(hkpBroadPhaseHandle* object, hkUint16 nodeIndex, const hkUint32* bitField, const hkpBpNode& node, hkArray<hkpBroadPhaseHandlePair>& pairs)
{
    const hkpBpNode* nodes = m_nodes.begin();
    const hkUint32* end = bitField + (m_nodes.getSize() >> 5) + 1;
    for (; bitField < end; nodes += 32, bitField++)
    {
        const hkpBpNode* cur = nodes; hkUint32 mask = *bitField;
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
                    hkpBpMarker& marker = getMarker(cur->markerOffset());
                    marker.m_overlappingObjects.removeAt(marker.m_overlappingObjects.indexOf(nodeIndex));
                }
            }
            cur++; mask >>= 1;
        }
    }
}
// FUNCTION: 00b20170
void hkp3AxisSweep::removeObject(hkpBroadPhaseHandle* object, hkArray<hkpBroadPhaseHandlePair>& delPairs)
{
    hkUint32 nodeIndex = object->m_id;
    hkUint32 numNodes = m_nodes.getSize(); hkpBpNode& node = m_nodes[nodeIndex];
    {
        hkUint32* bitField = hkAllocateStack<hkUint32>((numNodes >> 5) + 8);
        setBitsBasedOnXInterval(numNodes, m_axis[0].m_endPoints[node.min_x].m_value, node, nodeIndex, bitField);
        endOverlapBitField(object, (hkUint16)nodeIndex, bitField, node, delPairs);
        hkDeallocateStack(bitField);
    }
    hkpBpNode* nodes = m_nodes.begin();
    m_axis[0].removeAt(node.min_x, node.max_x);
    m_axis[1].removeAt(node.min_y, node.max_y);
    m_axis[2].removeAt(node.min_z, node.max_z);
    updateNodesAfterDelete(nodes, numNodes, node);
    if (nodeIndex < numNodes - 1)
    {
        node = m_nodes[numNodes - 1];
        m_axis[0].m_endPoints[node.min_x].m_nodeIndex = (hkUint16)nodeIndex; m_axis[0].m_endPoints[node.max_x].m_nodeIndex = (hkUint16)nodeIndex;
        if (!node.isMarker())
        {
            m_axis[1].m_endPoints[node.min_y].m_nodeIndex = (hkUint16)nodeIndex;
            m_axis[1].m_endPoints[node.max_y].m_nodeIndex = (hkUint16)nodeIndex;
            m_axis[2].m_endPoints[node.min_z].m_nodeIndex = (hkUint16)nodeIndex;
            m_axis[2].m_endPoints[node.max_z].m_nodeIndex = (hkUint16)nodeIndex;
            node.m_handle->m_id = nodeIndex;
        }
        else
        {
            getMarker(node.markerOffset()).m_nodeIndex = (hkUint16)nodeIndex;
        }
        if (m_numMarkers && !node.isMarker())
        {
            hkUint16 minx = node.min_x;
            const hkpBpEndPoint* eps = m_axis[0].m_endPoints.m_data;
            int minIdx = eps[minx].m_value >> shiftOf();
            if (minIdx > 0)
            {
                const hkpBpMarker& marker = m_markers[minIdx - 1];
                if (m_nodes[marker.m_nodeIndex].max_x > minx) minIdx--;
            }
            int maxIdx = (eps[node.max_x].m_value >> shiftOf()) - 1;
            for (int i = minIdx; i <= maxIdx; i++)
            {
                hkpBpMarker& marker = m_markers[i];
                int index = marker.m_overlappingObjects.indexOf2((hkUint16)(numNodes - 1));
                marker.m_overlappingObjects[index] = (hkUint16)nodeIndex;
            }
        }
    }
    m_nodes.setSize(numNodes - 1);
}
