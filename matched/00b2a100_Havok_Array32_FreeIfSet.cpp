// STATUS: MATCH
// DOES: [Containers] Frees the memory of a Havok array (entries of 32 bytes), unless the array does not own it.
struct MemMgr {
    void deallocateChunk(void* p, int size, int cls);
};
extern unsigned long g_tlsSlot;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
struct Arr {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    void freeBlock();
};
// FUNCTION: 00b2a100
void Arr::freeBlock() {
    if ((m_capacityAndFlags & 0x80000000) == 0) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        MemMgr* mgr = (MemMgr*)TlsGetValue(g_tlsSlot);
        mgr->deallocateChunk(m_data, cap * 32, 0x15);
    }
}
