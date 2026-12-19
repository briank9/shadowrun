// FLAGS: /O2 /Gy
struct Pair8 { int a, b; };
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
template <typename T> struct hkArray {
    enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray& operator=(const hkArray& other) {
        int cap = m_capacityAndFlags & CAPACITY_MASK;
        if (cap < other.m_size) {
            if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
                hkThreadMemory::getInstance().deallocateChunk(m_data, cap * sizeof(T), 0x15);
            }
            m_data = (T*)hkThreadMemory::getInstance().allocateChunk(other.m_size * sizeof(T), 0x15);
            m_capacityAndFlags = (m_capacityAndFlags & 0x40000000) | other.m_size;
        }
        m_size = other.m_size;
        for (int i = 0; i < other.m_size; ++i) {
            m_data[i] = other.m_data[i];
        }
        return *this;
    }
};

// FUNCTION: 00b4ead0
hkArray<Pair8>& Assign(hkArray<Pair8>* dst, const hkArray<Pair8>& src) {
    return dst->operator=(src);
}
