// FUNCTION: 0x00bdb370
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsSlot; // 0x195b754

struct hkMemory {
    void deallocateChunk(void* p, int size, int memClass); // 0xa49ce0
    void* allocateChunk(int size, int memClass);           // 0xa49c70
};
extern "C" void hkCopy32(void* dst, const void* src, int count); // 0xa4e0f0

struct hkElem12 {
    int a, b, c;
};

struct hkGrowBuf {
    hkElem12* m_data;
    int m_size;
    int m_cap;
    hkGrowBuf& operator=(const hkGrowBuf& other);
};

hkGrowBuf& hkGrowBuf::operator=(const hkGrowBuf& other) {
    int oldCount = (m_cap + 1) * 3;
    hkElem12* oldData = m_data;
    hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsSlot);
    mem->deallocateChunk(oldData, oldCount * 4, 0x15);
    int newCap = other.m_cap;
    m_cap = newCap;
    m_size = other.m_size;
    int newCount = (newCap + 1) * 3;
    hkMemory* mem2 = (hkMemory*)TlsGetValue(g_tlsSlot);
    hkElem12* buf = (hkElem12*)mem2->allocateChunk(newCount * 4, 0x15);
    m_data = buf;
    hkCopy32(buf, other.m_data, (m_cap + 1) * 3);
    return *this;
}
