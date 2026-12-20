// FLAGS: /O2 /Gy /EHsc
// STATUS: 97.9% hkArray<float>::operator= (x87); only the order of two epilogue reloads (this/src) differs
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);              // 0xa49c70
    void deallocateChunk(void* p, int nbytes, int cls);    // 0xa49ce0
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct hkArrayF {
    float* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArrayF& operator=(const hkArrayF& o);
};

// FUNCTION: 00a57b50
hkArrayF& hkArrayF::operator=(const hkArrayF& o)
{
    int flags = m_capacityAndFlags;
    int cap = flags & 0x3fffffff;
    if (cap < o.m_size) {
        if (flags >= 0) {
            hkThreadMemory& mem = hkThreadMemory::getInstance();
            mem.deallocateChunk(m_data, cap * 4, 0x15);
        }
        hkThreadMemory& mem2 = hkThreadMemory::getInstance();
        m_data = (float*)mem2.allocateChunk(o.m_size * 4, 0x15);
        m_capacityAndFlags = (m_capacityAndFlags & 0x40000000) | o.m_size;
    }
    int n = o.m_size;
    m_size = n;
    const float* src = o.m_data;
    float* dst = m_data;
    for (int i = 0; i < n; i++) dst[i] = src[i];
    return *this;
}
