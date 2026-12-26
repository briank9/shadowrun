// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Frees all parts of the command buffer of the sound thread and the list of them.
// NAME: Wwise::CommandBuffer_FreeBlocks

extern "C" int __cdecl AK_MemoryMgr_Free(int poolId, void* ptr);
extern int g_poolId;

struct Seg8 {
    void* ptr;
    int pad;
};

struct BlockList {
    unsigned int m_uReserved;
    Seg8* m_pItems;
    Seg8* m_pEnd;

    void Term() {
        if (m_pItems) {
            m_pEnd = m_pItems;
            AK_MemoryMgr_Free(g_poolId, m_pItems);
            m_pItems = 0;
            m_pEnd = 0;
            m_uReserved = 0;
        }
    }

    void AK_FreeBlockList();
};

// FUNCTION: 00992ac0
void BlockList::AK_FreeBlockList() {
    for (Seg8* it = m_pItems; it != m_pEnd; ++it) {
        AK_MemoryMgr_Free(g_poolId, it->ptr);
    }
    Term();
}
