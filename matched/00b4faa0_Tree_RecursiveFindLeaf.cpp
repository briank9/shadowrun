// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Reflection] Goes through an object and everything it points to and calls a listener for each.
// NAME: hkPointerCollector_VisitObjects
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;

struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    int getSize() const { return m_size; }
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    T& operator[](int i) { return m_data[i]; }
    ~hkArray()
    {
        if ((m_capacityAndFlags & 0x80000000) == 0)
            hkThreadMemory::getInstance().deallocateChunk(m_data, getCapacity() * sizeof(T), 0x15);
    }
};

struct Node { int* key; int data; };

struct Collector {
    virtual void v0();
    virtual int Visit(int* a, int b, hkArray<Node>* out);
};

int GetChildren(int* a, int b, hkArray<Node>* out);

// FUNCTION: 00b4faa0
int Tree_RecursiveFindLeaf(int* a, int b, Collector* cb)
{
    hkArray<Node> children;
    if (GetChildren(a, b, &children) == 0 && cb->Visit(a, b, &children) == 0) {
        for (int i = 0; i < children.getSize(); i++) {
            if (*children[i].key != 0) {
                if (Tree_RecursiveFindLeaf((int*)*children[i].key, children[i].data, cb) == 1)
                    return 1;
            }
        }
        return 0;
    }
    return 1;
}
