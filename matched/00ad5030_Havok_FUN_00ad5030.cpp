// STATUS: MATCH (gen_clusters: C01)
// DOES: [Containers] Frees the memory of the array at offset 0x50 of an object unless it is not its own.
// NAME: hkArray_FreeMember_00ad5030
// hkArray<T>::releaseMemory for a 0x4-byte T (array at this+0x50): unless DONT_DEALLOCATE (bit 31) is set,
// return the buffer to the thread's hkThreadMemory, memory class 0x15 (HK_MEMORY_CLASS_ARRAY).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct Elem { int v[1]; };               // sizeof 0x4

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
    char pad_0[0x50];
    hkArray m_array;                                   // +0x50
    void ReleaseArray();
};

// FUNCTION: 00ad5030
void Owner::ReleaseArray()
{
    m_array.releaseMemory();
}
