// STATUS: PARTIAL
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkp3AxisSweep::defragment
// DOES: [Physics] Reorders the collision broad phase nodes by their position on the first axis, so that later queries read memory in order.
// Sorts (x end point, node index) pairs with 00b26560, moves the nodes, then remaps handles, marker lists and all three axes.
// NOTE: open are 10 lines in the third loop; the original keeps the node address in a register next to the handle.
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
template <class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline int getSize() const { return m_size; }
    __forceinline T* begin() { return m_data; }
    __forceinline const T* begin() const { return m_data; }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline const T& operator[](int i) const { return m_data[i]; }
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
struct hkpBpEndPointLess { __forceinline bool operator()(const hkpBpEndPoint& a, const hkpBpEndPoint& b) const { return a.m_value < b.m_value; } };
template <typename T, typename L> void __cdecl hkAlgorithm_quickSortRecursive(T* arr, int d, int h, L cmpLess);   // 0xb26560
template <typename T, typename L> __forceinline void hkAlgorithm_quickSort(T* arr, int n, L cmpLess) { if (n > 1) hkAlgorithm_quickSortRecursive(arr, 0, n - 1, cmpLess); }
struct hkp3AxisSweep {
    char m_pad0[0x40];
    char m_offsetLow[0x10], m_offsetHigh[0x10], m_scale[0x10];
    hkArray<hkpBpNode> m_nodes;         // 0x70
    hkpBpAxis m_axis[3];                // 0x7c
    int m_numMarkers;                   // 0xa0
    int m_ld2NumMarkers;                // 0xa4
    hkpBpMarker* m_markers;             // 0xa8
    __forceinline hkpBpMarker& getMarker(hkUint32 offset) const { return *(hkpBpMarker*)((char*)m_markers + offset); }
    void updateNodesAfterInsert(hkpBpNode* nodes, int numNodes, const hkpBpNode& node) const;   // 0xb1ecf0
    void updateNodesAfterDelete(hkpBpNode* nodes, int numNodes, const hkpBpNode& node) const;   // 0xb1eea0
    void setBitsBasedOnXInterval(int numNodes, int x, const hkpBpNode& query, hkUint32 skip, hkUint32* bitField) const;   // 0xb1f490
    void defragment();
};
// FUNCTION: 00b23f20
void hkp3AxisSweep::defragment()
{
    int numNodes = m_nodes.getSize();
    hkpBpNode* oldNodes = hkAllocateStack<hkpBpNode>(numNodes);
    hkpBpEndPoint* sorted = hkAllocateStack<hkpBpEndPoint>(numNodes);
    hkUint32* remap = hkAllocateStack< hkUint32 >(numNodes);
    {
        for (int i = 0; i < m_nodes.getSize(); i++)
        {
            oldNodes[i] = m_nodes[i]; sorted[i].m_value = m_axis[0].m_endPoints[m_nodes[i].min_x].m_value; sorted[i].m_nodeIndex = (hkUint16)i;
        }
    }
    hkAlgorithm_quickSort(sorted + 1, numNodes - 1, hkpBpEndPointLess());
    {
        for (int i = 0; i < m_nodes.getSize(); i++)
        {
            remap[sorted[i].m_nodeIndex] = i; m_nodes[i] = oldNodes[sorted[i].m_nodeIndex];
        }
    }
    {
        for (int i = 1; i < m_nodes.getSize(); i++)
        {
            hkpBpNode* node = &m_nodes[i]; hkpBroadPhaseHandle** h = &node->m_handle; if (!((hkUint32)*h & 1)) (*h)->m_id = i; else getMarker((hkUint32)*h & ~1).m_nodeIndex = (hkUint16)i;
        }
    }
    {
        for (int m = 0; m < m_numMarkers; m++)
        {
            hkpBpMarker& marker = m_markers[m];
            for (int i = marker.m_overlappingObjects.getSize() - 1; i >= 0; i--)
            {
                hkUint16& o = marker.m_overlappingObjects[i]; o = (hkUint16)remap[o];
            }
        }
    }
    {
        for (int a = 0; a < 3; a++)
        {
            hkArray<hkpBpEndPoint>& ep = m_axis[a].m_endPoints; hkpBpEndPoint* e = ep.begin(); for (int i = 0; i < ep.getSize(); i++) { e->m_nodeIndex = (hkUint16)remap[e->m_nodeIndex]; e++; }
        }
    }
    hkDeallocateStack(remap);
    hkDeallocateStack(sorted);
    hkDeallocateStack(oldNodes);
}
