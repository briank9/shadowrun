// STATUS: MATCH (gen_clusters: D19)
// DOES: [Memory] Gives a block back to the Havok memory of the thread: puts it in front of the free list of size class 12; when that list is full, part of it goes to the common memory first.
// NAME: HkMem_FreeClass12_00b32d00
// inlined hkThreadMemory::deallocateChunk for a fixed size (free-list row 12): flush the row when full, then
// push the block (count++ is written before the link stores).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct FreeList { void* head; int count; };
struct Elem { void* next; };
struct hkThreadMemory {
    char pad[0x34];
    int m_maxNumElemsOnFreeList;                       // +0x34
    FreeList m_free[32];                               // +0x38
    void clearRow(int row, int x);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

// FUNCTION: 00b32d00
void Free(void* p)
{
    hkThreadMemory& m = hkThreadMemory::getInstance();
    if (m.m_free[12].count >= m.m_maxNumElemsOnFreeList) m.clearRow(12, 0);
    Elem* e = (Elem*)p;
    m.m_free[12].count++;
    e->next = m.m_free[12].head;
    m.m_free[12].head = e;
}
