// STATUS: pending
// DOES: [Containers] Frees the memory of a Havok array (entries of 64 bytes), unless the array does not own it.
// FUNCTION: 00a3eeb0
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct Elem { int v[16]; };
struct hkArray {
    enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    void releaseMemory();
};
void hkArray::releaseMemory() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
        int n = m_capacityAndFlags & CAPACITY_MASK;
        hkThreadMemory& mem = hkThreadMemory::getInstance();
        mem.deallocateChunk(m_data, n * sizeof(Elem), 0x15);
    }
}
