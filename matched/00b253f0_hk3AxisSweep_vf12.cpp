// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Collects the sorted bounding box end points of a group of objects, first step of adding or removing them together.
// hkp3AxisSweep member; the names are guesses. Types as in 00b27ec0.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // 0x195b754

struct hkThreadMemory {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void* onStackOverflow(int nbytes);
    virtual void onStackUnderflow(void* p);
    char pad_4[0x1c];
    char* m_stackCurrent;                                // +0x20
    char* m_stackPrev;
    char* m_stackBase;                                   // +0x28
    char* m_stackEnd;                                    // +0x2c
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    void deallocateChunk(void* p, int nbytes, int cls);  // 0xa49ce0
    void* allocateStack(int nbytesin) {
        int nbytes = (nbytesin + 16) & ~15;
        char* current = m_stackCurrent;
        char* next = current + nbytes;
        if (next <= m_stackEnd) { m_stackCurrent = next; return current; }
        return onStackOverflow(nbytes);
    }
    void deallocateStack(void* p) {
        m_stackCurrent = (char*)p;
        if (p == m_stackBase) onStackUnderflow(p);
    }
};
template <typename T> __forceinline T* hkAllocateStack(int n) { return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T)); }
template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }
template <typename T> __forceinline void hkDeallocateChunk(T* p, int n, int cls) { hkThreadMemory& mem = hkThreadMemory::getInstance(); mem.deallocateChunk(p, n * sizeof(T), cls); }

template <typename T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
    hkArray() : m_size(0) {}
    ~hkArray() { if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) hkDeallocateChunk<T>(m_data, getCapacity(), 0x15); }
    int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
    int getSize() const { return m_size; }
    const T& operator[](int i) const { return m_data[i]; }
    T& operator[](int i) { return m_data[i]; }
    void pushBackUnchecked(const T& e) { m_data[m_size] = e; m_size++; }
};
template <typename T> struct hkLocalArray : public hkArray<T> {
    T* m_localMemory;
    __forceinline hkLocalArray(int capacity) {
        this->m_data = hkAllocateStack<T>(capacity);
        this->m_capacityAndFlags = capacity | hkArray<T>::DONT_DEALLOCATE_FLAG;
        m_localMemory = this->m_data;
    }
    __forceinline ~hkLocalArray() { hkDeallocateStack<T>(m_localMemory); }
};

typedef unsigned short hkUint16;
struct hkpCollidable { char pad_0[0x14]; unsigned m_id; };   // m_broadPhaseHandle.m_id at +0x14
struct hkp3AxisSweep {
    struct hkpBpNode { hkUint16 min_y, min_z, max_y, max_z, min_x, max_x; void* m_handle; };
    struct hkpBpEndPoint { hkUint16 m_value; hkUint16 m_nodeIndex; };
    struct hkpBpEndPointList {                           // like hkArray, on memory that follows the three lists
        hkpBpEndPoint* m_data; int m_size; int m_capacityAndFlags;
        hkpBpEndPointList(hkpBpEndPoint* buf, int size, int cap) : m_data(buf), m_size(size), m_capacityAndFlags(cap | 0x80000000) {}
        void pushBackUnchecked(const hkpBpEndPoint& e) { m_data[m_size] = e; m_size += 1; }
    };
    char pad_0[0x70];
    hkArray<hkpBpNode> m_nodes;                          // +0x70
    hkArray<hkpBpEndPoint> m_axis[3];                    // +0x7c, x y z
    void collectEndPoints(const hkArray<const hkpBpNode*>& nodes, hkpBpEndPointList* lists);                 // 0xb23d00
    void collectEndPointsOf(const hkArray<hkpCollidable*>& objects, hkpBpEndPointList* lists);
};
struct KeyLess {};
void __cdecl quickSortRecursive(hkp3AxisSweep::hkpBpEndPoint* data, int low, int high, KeyLess less);
template <class T, class L> __forceinline void quickSort(T* arr, int numElem, L less) { if (numElem > 1) quickSortRecursive(arr, 0, numElem - 1, less); }
inline void* __cdecl operator new(unsigned int, void* p) throw() { return p; }

// 0xb23d00, matched in matched/00b23d00_Havok_hk_00b23d00.cpp. Its body is here because the caller relies on it leaving the list alone.
__declspec(noinline) void hkp3AxisSweep::collectEndPoints(const hkArray<const hkpBpNode*>& nodes, hkpBpEndPointList* lists)
{
    hkpBpEndPoint* base = (hkpBpEndPoint*)(lists + 3);
    int cap = nodes.m_size * 2 + 2;
    new (&lists[0]) hkpBpEndPointList(base, 0, cap);
    new (&lists[1]) hkpBpEndPointList(base + cap, 0, cap);
    new (&lists[2]) hkpBpEndPointList(base + cap * 2, 0, cap);
    hkpBpEndPoint ep;
    ep.m_value = 0;
    ep.m_nodeIndex = 0;
    lists[0].pushBackUnchecked(ep);
    lists[1].pushBackUnchecked(ep);
    lists[2].pushBackUnchecked(ep);
    const hkpBpNode* const* ptr = nodes.m_data;
    int count = nodes.m_size;
    while (--count >= 0) {
        lists[0].pushBackUnchecked(m_axis[0].m_data[(*ptr)->min_x]);
        lists[0].pushBackUnchecked(m_axis[0].m_data[(*ptr)->max_x]);
        lists[1].pushBackUnchecked(m_axis[1].m_data[(*ptr)->min_y]);
        lists[1].pushBackUnchecked(m_axis[1].m_data[(*ptr)->max_y]);
        lists[2].pushBackUnchecked(m_axis[2].m_data[(*ptr)->min_z]);
        lists[2].pushBackUnchecked(m_axis[2].m_data[(*ptr)->max_z]);
        ++ptr;
    }
    for (int i = 0; i < 3; ++i) {
        hkpBpEndPointList* list = &lists[i];
        quickSort(list->m_data + 1, list->m_size - 1, KeyLess());
    }
    ep.m_value = 0xfffc;
    ep.m_nodeIndex = 0;
    lists[0].pushBackUnchecked(ep);
    lists[1].pushBackUnchecked(ep);
    lists[2].pushBackUnchecked(ep);
}

// FUNCTION: 00b253f0 ?collectEndPointsOf@hkp3AxisSweep@@QAEXABU?$hkArray@PAUhkpCollidable@@@@PAUhkpBpEndPointList@1@@Z
void hkp3AxisSweep::collectEndPointsOf(const hkArray<hkpCollidable*>& objects, hkpBpEndPointList* lists)
{
    hkLocalArray<const hkpBpNode*> nodes(objects.getSize());
    for (int i = 0; i < objects.getSize(); i++)
        nodes.pushBackUnchecked(&m_nodes[objects[i]->m_id]);
    collectEndPoints(nodes, lists);
}
