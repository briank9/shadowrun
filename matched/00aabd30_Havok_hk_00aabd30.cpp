// FUNCTION: 0x00aabd30
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Core] Destroys a critical section, takes it out of the global list of all of them and frees its memory if asked to.
// NAME: hkCriticalSection_dtorGlobalList
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsSlot; // 0x195b754

struct hkSemaphore {
    void acquire();      // 0xa4a270
    void release(int n);
};
extern hkSemaphore g_sem; // 0x195b8f0

struct hkThreadMemory {
    char m_pad[0x34];
    int m_maxSize;
    char m_pad2[0x58 - 0x38];
    void* m_freeList;
    int m_freeCount;
    void releaseChunk(int cls, int unused); // 0xa49bd0
};

struct hkNode {
    void* m_nextFree;
    hkNode* m_prev;
    hkNode* m_next;
    char m_cs[0x18];
    hkNode* destroy(int flags);
};
extern hkNode* g_head; // 0x195b8e8

hkNode* hkNode::destroy(int flags) {
    DeleteCriticalSection(m_cs);
    g_sem.acquire();
    if (m_prev != 0) {
        m_prev->m_next = m_next;
    } else {
        g_head = m_next;
    }
    if (m_next != 0) {
        m_next->m_prev = m_prev;
    }
    g_sem.release(1);
    if ((flags & 1) != 0) {
        hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_tlsSlot);
        if (mem->m_freeCount >= mem->m_maxSize) {
            mem->releaseChunk(4, 0);
        }
        mem->m_freeCount++;
        m_nextFree = mem->m_freeList;
        mem->m_freeList = this;
    }
    return this;
}
