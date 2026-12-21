// STATUS: 40.8% (828/828 B, insn 67.4%): hk3AxisSweep::removeObjectBatch; structure right; frame uses and esp,-8 (dummy align(8); align(16) pads frame +0x10), esi/ebx/edi role swaps in prologue + bitfield loop
// FLAGS: /O2 /Gy /GS-
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls; // 0x195b754

typedef float hkReal;
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;
typedef unsigned long hkUlong;

struct hkThreadMemory {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void* onStackOverflow(int nbytes);
    virtual void onStackUnderflow(void* p);
    char pad_4[0x1c];
    char* m_stackCurrent; // +0x20
    char pad_24[4];
    char* m_stackBase;    // +0x28
    char* m_stackEnd;     // +0x2c
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    __forceinline void* allocateStack(int nbytesin) {
        int nbytes = (nbytesin + 16) & ~15;
        char* current = m_stackCurrent;
        char* next = current + nbytes;
        if (next <= m_stackEnd) {
            m_stackCurrent = next;
            return current;
        }
        return onStackOverflow(nbytes);
    }
    __forceinline void deallocateStack(void* p) {
        m_stackCurrent = (char*)p;
        if (p == m_stackBase) onStackUnderflow(p);
    }
};

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
};

struct hkString { static __forceinline void memClear16(void* dst, int numQuads) { hkVector4* d = (hkVector4*)dst; for (int i = numQuads; i >= 0; i--) { d->setZero4(); d++; } } };
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} };

struct hkArrayUtil { static void __cdecl _reserve(void* array, int reqElem, int sizeElem); };

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline int getSize() const { return m_size; }
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline const T& operator[](int i) const { return m_data[i]; }
    __forceinline void reserve(int n) {
        if (getCapacity() < n) {
            int cap2 = 2 * getCapacity();
            int newSize = (cap2 < n) ? n : cap2;
            hkArrayUtil::_reserve(this, newSize, sizeof(T));
        }
    }
    __forceinline void setSize(int n) { reserve(n); m_size = n; }
};

struct hkBroadPhaseHandle { hkUint32 m_id; };
struct hkBroadPhaseHandlePair { hkBroadPhaseHandle* m_a; hkBroadPhaseHandle* m_b; };

struct hkBpNode {
    hkUint16 min_y, min_z, max_y, max_z, min_x, max_x;
    hkBroadPhaseHandle* m_handle;
};

struct hkBpMarker {
    hkUint16 m_nodeIndex;
    hkUint16 m_value;
    hkArray<hkUint16> m_overlappingObjects;
};

struct hkIndexBuffer { int* m_data; };

struct hkBpAxis {
    void* m_endPoints;
    int m_size;
    int m_cap;
    void removeBatch(hkBpNode* nodes, int axisIndex, const hkIndexBuffer& newIndex); // 0xb1f9b0
};

struct hk3AxisSweep {
    void* vt;
    char pad_04[0x6c];
    hkArray<hkBpNode> m_nodes;   // +0x70
    hkBpAxis m_axis[3];          // +0x7c
    int m_numMarkers;            // +0xa0
    int pad_a4;
    hkBpMarker* m_markers;       // +0xa8

    void querySingleBitfield(const hkUint32* bitField, hkArray<hkBroadPhaseHandlePair>& pairsOut, hkBool addMode); // 0xb238d0
    void removeObjectBatch(const hkArray<hkBroadPhaseHandle*>& removeObjectList, hkArray<hkBroadPhaseHandlePair>& delPairsOut);
};

// FUNCTION: 00b249c0
void hk3AxisSweep::removeObjectBatch(const hkArray<hkBroadPhaseHandle*>& removeObjectList, hkArray<hkBroadPhaseHandlePair>& delPairsOut)
{
    int numObjects = removeObjectList.getSize();
    int numNodes = m_nodes.getSize();

    // find all pairs to remove
    {
        hkUint32* bitField = (hkUint32*)hkThreadMemory::getInstance().allocateStack(4 * ((numNodes >> 5) + 8));
        hkString::memClear16(bitField, (numNodes >> 3) >> 4);
        for (int i = 0; i < numObjects; i++) {
            int id = removeObjectList[i]->m_id;
            bitField[id >> 5] ^= 1 << (id & 31);
        }
        querySingleBitfield(bitField, delPairsOut, false);
        hkThreadMemory::getInstance().deallocateStack(bitField);
    }

    // mark nodes for removal
    __declspec(align(8)) hkBroadPhaseHandle dummy;
    dummy.m_id = 0;
    for (int i = 0; i < numObjects; i++) {
        m_nodes[removeObjectList[i]->m_id].m_handle = &dummy;
        removeObjectList[i]->m_id = 0;
    }

    // compact the nodes
    hkIndexBuffer newIndex;
    newIndex.m_data = (int*)hkThreadMemory::getInstance().allocateStack(numNodes * sizeof(int));
    int* ni = newIndex.m_data;
    {
        int last = numNodes - 1;
        int i = 0;
        while (i <= last) {
            hkBpNode* nodes = m_nodes.m_data;
            if (nodes[last].m_handle == &dummy) {
                ni[last] = -1;
                last--;
                continue;
            }
            if (nodes[i].m_handle == &dummy) {
                nodes[i] = nodes[last];
                ni[last] = i;
                ni[i] = -1;
                hkUlong h = (hkUlong)nodes[i].m_handle;
                if (!(h & 1)) {
                    ((hkBroadPhaseHandle*)h)->m_id = i;
                } else {
                    *(hkUint16*)((char*)m_markers + (h & ~1)) = (hkUint16)i;
                }
                last--;
            } else {
                ni[i] = i;
            }
            i++;
        }
        numNodes = last + 1;
    }
    m_nodes.setSize(numNodes);

    m_axis[0].removeBatch(m_nodes.m_data, 0, newIndex);
    m_axis[1].removeBatch(m_nodes.m_data, 1, newIndex);
    m_axis[2].removeBatch(m_nodes.m_data, 2, newIndex);

    if (m_numMarkers) {
        int delta = numObjects * 2;
        for (int m = 0; m < m_numMarkers; m++) {
            hkBpMarker& marker = m_markers[m];
            hkBpNode& node = m_nodes[marker.m_nodeIndex];
            node.max_y = node.max_y - (hkUint16)delta;
            node.max_z = node.max_z - (hkUint16)delta;
            for (int j = 0; j < marker.m_overlappingObjects.getSize(); j++) {
                hkUint16& o = marker.m_overlappingObjects[j];
                o = (hkUint16)ni[o];
            }
        }
    }

    hkThreadMemory::getInstance().deallocateStack(ni);
}
