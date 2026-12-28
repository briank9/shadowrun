// STATUS: MATCH
// FUNCTION: 00ac4060
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Destroys a phantom: tells its listeners and frees its lists.
// NAME: hkPhantom_dtor

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

template <typename T> struct hkArray {
    enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    ~hkArray() {
        if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
            int n = m_capacityAndFlags & CAPACITY_MASK;
            hkThreadMemory& mem = hkThreadMemory::getInstance();
            mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
        }
    }
};

struct hkWorldObject {
    virtual ~hkWorldObject() throw();
    unsigned char pad[0x54];
};

struct hkPhantom : public hkWorldObject {
    hkArray<int> m_a;
    hkArray<int> m_b;

    void cleanup();
    virtual ~hkPhantom() throw();
};

hkPhantom::~hkPhantom() throw()
{
    cleanup();
}
