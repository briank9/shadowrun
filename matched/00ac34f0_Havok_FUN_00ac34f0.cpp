// STATUS: MATCH (gen_clusters: G14)
// DOES: [Containers] Frees the memory of an array with 2-byte size and capacity unless that memory is not its own.
// NAME: hkSmallArray_Free_00ac34f0
// hkSmallArray<T>::releaseMemory for a 0x30-byte T: 16-bit capacity at +6, unless DONT_DEALLOCATE (0x8000)
// return the buffer to the thread's hkThreadMemory, memory class 0x15. Stock C01 form (n in a local first).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct Elem { int v[12]; };               // sizeof 0x30

struct hkSmallArray {
    Elem* m_data;                                      // +0x00
    unsigned short m_size;                             // +0x04
    unsigned short m_capacityAndFlags;                 // +0x06
    void releaseMemory();
};

// FUNCTION: 00ac34f0
void hkSmallArray::releaseMemory()
{
    if ((m_capacityAndFlags & 0x8000) == 0)
    {
        int n = m_capacityAndFlags & 0x3fff;
        hkThreadMemory& mem = hkThreadMemory::getInstance();
        mem.deallocateChunk(m_data, n * sizeof(Elem), 0x15);
    }
}
