// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Containers] Constructor of a working array of large entries in the stack memory of the thread.
// NAME: hkLocalArray_ctorVectors_00b5e090
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;

struct hkThreadMemory {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void* allocateStack(int nbytes);
    char pad[0x1c];
    unsigned char* m_cur;
    char pad2[8];
    unsigned char* m_end;
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    void* allocStackInline(int nbytes) {
        int n = (nbytes + 0x10) & ~0xf;
        if (m_cur + n <= m_end) {
            void* p = m_cur;
            m_cur += n;
            return p;
        }
        return allocateStack(n);
    }
};

struct Elem { char d[0x30]; };
struct hkLocalArray {
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    Elem* m_localMemory;
    hkLocalArray(int cap);
};

// FUNCTION: 00b5e090
hkLocalArray::hkLocalArray(int cap)
    : m_data(0), m_size(0), m_capacityAndFlags(0x80000000)
{
    m_data = (Elem*)hkThreadMemory::getInstance().allocStackInline(cap * sizeof(Elem));
    m_capacityAndFlags = cap | 0x80000000;
    m_localMemory = m_data;
}
