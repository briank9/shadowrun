// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Containers] Copies an array of 4-byte entries and gets new memory first when there is not enough room.
// NAME: hkArray_Assign4_00a57b50
// FILLER: the x ? x : x join on m_capacityAndFlags is a no-code knob for the order of the two last reloads
template<class T> __forceinline T J_(T x) { return x ? x : x; }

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
    static __forceinline void copy(float* dst, const float* src, int n) { for (int i = 0; i < n; ++i) dst[i] = src[i]; }
    static __forceinline void copy2(float* dst, const float* const& src, const int& n) { for (int i = 0; i < n; ++i) dst[i] = src[i]; }
};

// FUNCTION: 00a57b50
hkArrayF& hkArrayF::operator=(const hkArrayF& o)
{
    int flags = m_capacityAndFlags;
    int cap = J_(flags) & 0x3fffffff; // FILLER: see the header
    if (cap < o.m_size) {
        if ((flags & 0x80000000) == 0) {
            hkThreadMemory& mem = hkThreadMemory::getInstance();
            mem.deallocateChunk(m_data, cap * 4, 0x15);
        }
        hkThreadMemory& mem2 = hkThreadMemory::getInstance();
        m_data = (float*)mem2.allocateChunk(o.m_size * 4, 0x15);
        m_capacityAndFlags = (m_capacityAndFlags & 0x40000000) | o.m_size;
    }
    m_size = o.m_size;
    copy(m_data, o.m_data, m_size);
    return *this;
}
