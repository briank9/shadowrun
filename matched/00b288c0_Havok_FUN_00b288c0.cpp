// STATUS: MATCH (gen_clusters: C01)
// DOES: [Containers] Frees the memory of an array of 2-byte entries unless that memory is not its own.
// NAME: hkArray_FreeShorts_00b288c0
// hkArray<T>::releaseMemory for a 0x2-byte T (array at this+0x4): unless DONT_DEALLOCATE (bit 31) is set,
// return the buffer to the thread's hkThreadMemory, memory class 0x15 (HK_MEMORY_CLASS_ARRAY).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct Elem { char v[2]; };               // sizeof 0x2

struct hkArray {
    enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
    Elem* m_data;                                      // +0x00
    int m_size;                                        // +0x04
    int m_capacityAndFlags;                            // +0x08
    void releaseMemory()
    {
        if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
        {
            int n = m_capacityAndFlags & CAPACITY_MASK;
            hkThreadMemory& mem = hkThreadMemory::getInstance();
            mem.deallocateChunk(m_data, n * sizeof(Elem), 0x15);
        }
    }
};

struct Owner {
    char pad_0[0x4];
    hkArray m_array;                                   // +0x4
    void ReleaseArray();
};

// FUNCTION: 00b288c0
void Owner::ReleaseArray()
{
    m_array.releaseMemory();
}
