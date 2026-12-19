// FUNCTION: 0x0061a4e0
// STATUS: MATCH (100.0%)
struct Pool {
    void FreeBlock(void* p, int size, int tag);
};
extern unsigned int g_tls;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);
struct TlsBuffer {
    void* m_data;
    int m_size;
    unsigned int m_capacityAndFlags;
    void Free();
};
void TlsBuffer::Free() {
    if ((m_capacityAndFlags & 0x80000000u) == 0) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        Pool* pool = (Pool*)TlsGetValue(g_tls);
        pool->FreeBlock(m_data, cap * 4, 0x15);
    }
}
