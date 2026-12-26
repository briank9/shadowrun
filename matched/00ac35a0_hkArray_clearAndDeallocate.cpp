// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Containers] Frees the memory of an array of 8-byte entries and leaves it empty.
// NAME: hkArray_ClearAndDeallocate8

typedef unsigned int DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex;

struct hkMemory {
    void deallocateChunk(void* p, int nbytes, int tag);
};

struct hkArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;

    void clearAndDeallocate();
};

// FUNCTION: 00ac35a0
void hkArray::clearAndDeallocate() {
    if ((m_capacityAndFlags & 0x80000000) == 0) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
        mem->deallocateChunk(m_data, cap * 8, 0x15);
    }
    m_data = 0;
    m_size = 0;
    m_capacityAndFlags = (m_capacityAndFlags & 0xc0000000) | 0x80000000;
}
