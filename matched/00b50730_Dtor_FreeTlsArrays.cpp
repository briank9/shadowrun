// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Files] Destroys a list of noted addresses with its texts.
// NAME: hkRelocationInfo_dtor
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
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    ~hkArray()
    {
        if ((m_capacityAndFlags & 0x80000000) == 0)
            hkThreadMemory::getInstance().deallocateChunk(m_data, getCapacity() * sizeof(T), 0x15);
    }
};

struct E8 { int a, b; };
struct E12 { int a, b, c; };

struct hkReferencedObject {
    virtual ~hkReferencedObject();
};

struct Holder {
    hkArray<E8> m_a;
    hkArray<E12> m_b;
    hkArray<E8> m_c;
    hkArray<E8> m_d;
    hkReferencedObject* m_obj;
    ~Holder();
};

// FUNCTION: 00b50730
Holder::~Holder()
{
    delete m_obj;
}
