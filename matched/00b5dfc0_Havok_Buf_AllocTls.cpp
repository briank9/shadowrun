// FUNCTION: 0x00b5dfc0
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Containers] Constructor of a working array of large entries in the stack memory of the thread.
// NAME: hkLocalArray_ctorVectors_00b5dfc0
typedef unsigned long DWORD;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_hkMemoryTlsSlot;

struct hkMemory {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void* allocateStack(int nbytes);
    char m_pad4[0x1c];
    char* m_stackCur;
    int m_pad24;
    int m_pad28;
    char* m_stackEnd;
};

namespace Havok {
struct hkLocalArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    void* m_localMemory;

    hkLocalArray(unsigned int capacity);
};

hkLocalArray::hkLocalArray(unsigned int capacity)
    : m_data(0)
    , m_size(0)
    , m_capacityAndFlags(0x80000000)
{
    hkMemory* mem = (hkMemory*)TlsGetValue(g_hkMemoryTlsSlot);
    unsigned int size = ((capacity + 1) * 16) & ~15;
    char* cur = mem->m_stackCur;
    void* p;
    if (cur + size <= mem->m_stackEnd) {
        mem->m_stackCur = cur + size;
        p = cur;
    } else {
        p = mem->allocateStack(size);
    }
    m_data = p;
    m_localMemory = p;
    m_capacityAndFlags = capacity | 0x80000000;
}
}
