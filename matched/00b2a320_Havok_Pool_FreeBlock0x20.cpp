// STATUS: MATCH (hkArrayBase::_deallocate stride 0x20, signed int mask)
// FUNCTION: 00b2a320
// FLAGS: /O2 /Gy
// DOES: [Containers] Frees the memory of a Havok array (entries of 32 bytes), unless the array does not own it.
extern "C" unsigned long g_tls;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
struct hkThreadMemory {
    void deallocateChunk(void* p, int sz, int cls);
};
struct hkArrayBase {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    void _deallocate();
};
void hkArrayBase::_deallocate() {
    if ((m_capacityAndFlags & 0x80000000) == 0) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        hkThreadMemory* m = (hkThreadMemory*)TlsGetValue(g_tls);
        m->deallocateChunk(m_data, cap * 32, 0x15);
    }
}
