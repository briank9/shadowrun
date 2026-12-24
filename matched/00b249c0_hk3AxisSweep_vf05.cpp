// STATUS: MATCH - class and helpers of 00b24330
// NAME: hkp3AxisSweep::removeObjectBatch
// DOES: [Physics] Removes many objects from the collision broad phase at once: lists their overlapping pairs, compacts the node array and updates the three axes and the markers.
// FILLER: one align(16) on the bitField pointer, for the frame alignment (marked below)
// FLAGS: /O2 /Gy /GS- /EHs-c-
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
        char* next = current + nbytes; if (next <= m_stackEnd) { m_stackCurrent = next; return current; }
        return onStackOverflow(nbytes);
    }
    __forceinline void deallocateStack(void* p) {
        m_stackCurrent = (char*)p;
        if (p == m_stackBase) onStackUnderflow(p);
    }
};
template <typename T> __forceinline T* hkAllocateStack(int n) { int nb = n * sizeof(T); return (T*)hkThreadMemory::getInstance().allocateStack(nb); }
template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }
struct hkArrayUtil {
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
    __forceinline void reserve(int n) {
        int c = getCapacity();
        if (c < n) { int c2 = 2 * c; hkArrayUtil::_reserve(this, n < c2 ? c2 : n, sizeof(T)); }
    }
    __forceinline void setSize(int n) { reserve(n); m_size = n; }
    __forceinline T* expandBy(int n) { int oldSize; oldSize = m_size; int newSize = m_size; newSize += n; setSize(newSize); return m_data + oldSize; }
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
struct hkFixedIndexArray { int* m_data; int m_size; };   // 8 bytes on the stack; m_size is never set here
struct hkpBpAxis {
    hkArray<hkpBpEndPoint> m_endPoints;
    void insert(const hkpBpNode* nodes, hkUint32 nodeIndex, hkUint32 minValue, hkUint32 maxValue, hkUint16& minOut, hkUint16& maxOut);   // 0xb1fa50
    void removeBatch(hkpBpNode* nodes, int axisIndex, const hkFixedIndexArray& newIndex);   // 0xb1f9b0
    void mergeOperations(hkpBpNode* nodes, int numOldEndpoints, int numNewEndpoints, int axis, void* mem);   // 0xb1f2a0
    void removeAt(int minPos, int maxPos);   // 0xb1f430
};
struct hkpBpMarker { hkUint16 m_nodeIndex; hkUint16 m_value; hkArray<hkUint16> m_overlappingObjects; };
struct hkBool { char m_bool; __forceinline hkBool(bool b) { m_bool = (char)b; } __forceinline hkBool(const hkBool& o) { m_bool = o.m_bool; } };
struct hkpBpEndPointLess { __forceinline bool operator()(const hkpBpEndPoint& a, const hkpBpEndPoint& b) const { return a.m_value < b.m_value; } };
template <typename T, typename L> void __cdecl hkAlgorithm_quickSortRecursive(T* arr, int d, int h, L cmpLess);   // 0xb264d0
template <typename T, typename L> __forceinline void hkAlgorithm_quickSort(T* arr, int n, L cmpLess) { if (n > 1) hkAlgorithm_quickSortRecursive(arr, 0, n - 1, cmpLess); }
struct hkQuadReal { float v[4]; };
union __declspec(align(16)) hkIntUnion64 { hkUint16 u16[4]; hkUint32 u32[2]; };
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
    __forceinline void setZ(float z) { m_quad.v[0] = z; m_quad.v[1] = z; m_quad.v[2] = z; m_quad.v[3] = z; }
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
    void beginOverlapBitField1Axis(const hkUint32* bitField, hkArray<hkpBroadPhaseHandlePair>& newPairs, hkBool newNodes);   // 0xb238d0
    void removeObjectBatch(const hkArray<hkpBroadPhaseHandle*>& removeObjectList, hkArray<hkpBroadPhaseHandlePair>& delPairsOut);   // 0xb249c0
};
__forceinline void clearMemory16(void* p, int numBytes)
{
    hkVector4* q = (hkVector4*)p; for (int i = numBytes >> 4; i >= 0; i--) { (q++)->setZ(0.0f); }
}
__forceinline void flipBit(hkUint32* bitField, int index) { int w = index >> 5; bitField[w] ^= 1 << (index & 0x1f); }
// FUNCTION: 00b249c0
void hkp3AxisSweep::removeObjectBatch(const hkArray<hkpBroadPhaseHandle*>& removeObjectList, hkArray<hkpBroadPhaseHandlePair>& delPairsOut)
{
    int numObjects = removeObjectList.getSize();
    int numNodes = m_nodes.getSize();
    {
        int numBytes = numNodes >> 3;
        // FILLER: align(16) on this pointer only raises the frame alignment to 16 (original: and esp,-0x10)
        __declspec(align(16)) hkUint32* bitField = hkAllocateStack<hkUint32>((numNodes >> 5) + 8);
        clearMemory16(bitField, numBytes);
        { for (int i = 0; i < numObjects; i++) flipBit(bitField, removeObjectList[i]->m_id); }
        beginOverlapBitField1Axis(bitField, delPairsOut, false);
        hkDeallocateStack(bitField);
    }
    hkpBroadPhaseHandle dummy;
    dummy.m_id = 0;
    {
        for (int i = 0; i < numObjects; i++)
        {
            m_nodes[removeObjectList[i]->m_id].m_handle = &dummy;
            removeObjectList[i]->m_id = 0;
        }
    }
    hkFixedIndexArray newIndex;
    newIndex.m_data = hkAllocateStack<int>(numNodes);
    int* ni = newIndex.m_data;
    {
        int last = numNodes - 1;
        int i = 0; while (i <= last)
        {
            if (m_nodes[last].m_handle == &dummy) { ni[last] = -1; last--; continue; } 
            hkpBpNode& node = m_nodes[i];
            if (node.m_handle == &dummy)
            {
                node = m_nodes[last];
                ni[last] = i;
                ni[i] = -1;
                if (!node.isMarker()) node.m_handle->m_id = i;
                else getMarker(node.markerOffset()).m_nodeIndex = (hkUint16)i;
                last--;
            }
            else
            {
                ni[i] = i;
            }
            i++;
        }
        numNodes = last + 1;
    }
    m_nodes.setSize(numNodes);
    m_axis[0].removeBatch(m_nodes.begin(), 0, newIndex);
    m_axis[1].removeBatch(m_nodes.begin(), 1, newIndex);
    m_axis[2].removeBatch(m_nodes.begin(), 2, newIndex);
    if (m_numMarkers)
    {
        int numOld = numObjects * 2;
        for (int m = 0; m < m_numMarkers; m++)
        {
            hkpBpMarker& marker = m_markers[m];
            hkpBpNode& node = m_nodes[marker.m_nodeIndex];
            node.max_y = hkUint16(node.max_y - numOld);
            node.max_z = hkUint16(node.max_z - numOld);
            for (int i = 0; i < marker.m_overlappingObjects.getSize(); i++)
            {
                hkUint16& o = marker.m_overlappingObjects[i];
                o = (hkUint16)ni[o];
            }
        }
    }
    hkDeallocateStack(ni);
}
