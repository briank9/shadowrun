// FUNCTION: 00add280
// NAME: Havok_FUN_00add280
// SIZE: 126
// COMPILER: RTM
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls_0195b754;

struct FreeListElem {
    FreeListElem* m_next;
};

struct hkThreadMemory {
    char pad0[0x34];
    int m_maxNumElemsPerRow;    // 0x34
    char pad1[0x70];
    FreeListElem* m_freeHead;   // 0xa8
    int m_freeCount;            // 0xac
    void releaseFreeList(int row, int zero);
    void deallocateChunk(void* p, int nbytes, int memoryType);
    inline void deallocElem(void* p) {
        if (m_freeCount >= m_maxNumElemsPerRow) {
            releaseFreeList(0xe, 0);
        }
        FreeListElem* elem = (FreeListElem*)p;
        elem->m_next = m_freeHead;
        m_freeCount++;
        m_freeHead = elem;
    }
};

struct Node {
    int m_count;                // 0x00
    int m_pad;                  // 0x04
    void* m_items[1];           // 0x08
    void releaseAll();
};

void Node::releaseAll() {
    for (int i = 0; i < m_count; i++) {
        void* p = m_items[i];
        if (p) {
            hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls_0195b754);
            mem->deallocElem(p);
        }
    }
    int size = ((short)m_count) * 4 + 8;
    hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls_0195b754);
    mem->deallocateChunk(this, size, 4);
}
